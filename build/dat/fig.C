void fig() {
  // openfile
  //  ifstream infile("iC4H10_100_76.93.dat");
  ifstream infile("iC4H10_100_130.8.dat");
  if (!infile.is_open()) {
    cout << "couldn't open the file" << endl;
    return;
  }
  
  //
  vector<double> E, v, dt, dl, town_a, attach;
  double e, ve, dte, dle, towne, attache;
  
  // skip heder
  string line;
  getline(infile, line); // 1行目
  getline(infile, line); // 2行目
  getline(infile, line); // 3行目
  getline(infile, line); // 4行目
  
  // read
  while (infile >> e >> ve >> dte >> dle >> towne >> attache) {
    E.push_back(e);
    v.push_back(ve);
    dt.push_back(dte);
    dl.push_back(dle);
    town_a.push_back(towne);
    attach.push_back(attache);
  }
  
  // make the fig
  TGraph *h_ev = new TGraph(E.size(), E.data(), v.data());
  TGraph *h_edt = new TGraph(E.size(), E.data(), dt.data());
  TGraph *h_edl = new TGraph(E.size(), E.data(), dl.data());
  /*
  TCanvas *can = new TCanvas("hists", "hists",800,800);
  can->Divide(1,3);
  can->cd(1);
  h_ev->SetTitle("E(V/cm)-v(cm/us)");
  h_ev->GetXaxis()->SetTitle("E (V/cm)");
  h_ev->GetYaxis()->SetTitle("v (cm/us)");
  h_ev->SetMarkerStyle(20);
  h_ev->SetMarkerSize(1);
  h_ev->SetMarkerColor(kBlue);
  h_ev->Draw("AP");

  can->cd(2);
  h_edt->SetTitle("E(V/cm)-d_t(cm^(0.5))");
  h_edt->GetXaxis()->SetTitle("E (V/cm)");
  h_edt->GetYaxis()->SetTitle("d_t (cm^(0.5))");
  h_edt->SetMarkerStyle(20);
  h_edt->SetMarkerSize(1);
  h_edt->SetMarkerColor(kBlue);
  h_edt->Draw("AP");

  can->cd(3);
  h_edl->SetTitle("E(V/cm)-d_l(cm^(0.5))");
  h_edl->GetXaxis()->SetTitle("E (V/cm)");
  h_edl->GetYaxis()->SetTitle("d_l (cm^(0.5))");
  h_edl->SetMarkerStyle(20);
  h_edl->SetMarkerSize(1);
  h_edl->SetMarkerColor(kBlue);
  h_edl->Draw("AP");
  */
  TCanvas *can2 = new TCanvas("hists", "hists",800,800);
  can2->cd(1);
  h_ev->SetTitle("E(V/cm)-v(cm/us)");
  h_ev->GetXaxis()->SetTitle("E (V/cm)");
  h_ev->GetYaxis()->SetTitle("v (cm/us)");
  h_ev->SetMarkerStyle(20);
  h_ev->SetMarkerSize(1);
  h_ev->SetMarkerColor(kBlue);
  h_ev->Draw("AP");

}
