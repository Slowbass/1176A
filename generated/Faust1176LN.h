/* ------------------------------------------------------------
author: "Ali (simulation Claude)"
name: "1176LN double"
Code generated with Faust 2.94.1 (https://faust.grame.fr)
Compilation options: -a /tmp/tmp.QMGqIAQ5Jm -lang cpp -fpga-mem-th 4 -ct 1 -cn Faust1176LN -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0
------------------------------------------------------------ */

#ifndef  __Faust1176LN_H__
#define  __Faust1176LN_H__

#ifndef FAUSTFLOAT
#define FAUSTFLOAT float
#endif 

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <math.h>
#ifndef FAUST_INT_WRAP
#define FAUST_INT_WRAP
inline int faust_wrap_add(int a, int b) { return int((unsigned int)a + (unsigned int)b); }
inline int faust_wrap_sub(int a, int b) { return int((unsigned int)a - (unsigned int)b); }
inline int faust_wrap_mul(int a, int b) { return int((unsigned int)a * (unsigned int)b); }
#endif


#ifndef FAUSTCLASS 
#define FAUSTCLASS Faust1176LN
#endif

#ifdef __APPLE__ 
#define exp10f __exp10f
#define exp10 __exp10
#endif

#if defined(_WIN32)
#define RESTRICT __restrict
#else
#define RESTRICT __restrict__
#endif

static double Faust1176LN_faustpower4_f(double value_f) {
	return value_f * value_f * value_f * value_f;
}
static double Faust1176LN_faustpower2_f(double value_f) {
	return value_f * value_f;
}
static double Faust1176LN_faustpower6_f(double value_f) {
	return value_f * value_f * value_f * value_f * value_f * value_f;
}

class Faust1176LN : public FaustBase {
	
 private:
	
	int fSampleRate;
	double fConst0;
	double fConst1;
	double fConst2;
	double fConst3;
	double fConst4;
	FAUSTFLOAT fCheckbox0;
	double fVec0[2];
	double fConst5;
	double fRec4[2];
	double fConst6;
	double fConst7;
	double fRec5[2];
	double fRec6[2];
	FAUSTFLOAT fHslider0;
	double fVec1[2];
	double fRec7[2];
	FAUSTFLOAT fCheckbox1;
	FAUSTFLOAT fEntry0;
	FAUSTFLOAT fEntry1;
	FAUSTFLOAT fCheckbox2;
	double fVec2[2];
	double fRec9[2];
	double fRec10[2];
	double fRec11[2];
	FAUSTFLOAT fHslider1;
	double fVec3[2];
	double fRec12[2];
	double fConst8;
	FAUSTFLOAT fHslider2;
	double fConst9;
	FAUSTFLOAT fHslider3;
	double fRec8[2];
	FAUSTFLOAT fHslider4;
	double fVec4[2];
	double fRec13[2];
	double fConst10;
	double fRec2[2];
	double fRec3[2];
	double fConst11;
	double fRec14[2];
	FAUSTFLOAT fEntry2;
	int iVec5[2];
	double fRec15[2];
	int iConst12;
	int iRec0[2];
	double fRec1[2];
	FAUSTFLOAT fHbargraph0;
	double fVec6[2];
	double fConst13;
	double fRec16[2];
	FAUSTFLOAT fHbargraph1;
	FAUSTFLOAT fHbargraph2;
	FAUSTFLOAT fHslider5;
	FAUSTFLOAT fHslider6;
	double fRec21[2];
	FAUSTFLOAT fHslider7;
	double fVec7[2];
	double fRec22[2];
	double fRec19[2];
	double fRec20[2];
	double fRec23[2];
	FAUSTFLOAT fEntry3;
	int iVec8[2];
	double fRec24[2];
	int iRec17[2];
	double fRec18[2];
	FAUSTFLOAT fHbargraph3;
	double fVec9[2];
	double fRec25[2];
	FAUSTFLOAT fHbargraph4;
	FAUSTFLOAT fHbargraph5;
	
 public:
	Faust1176LN() {
	}
	
	Faust1176LN(const Faust1176LN&) = default;
	
	virtual ~Faust1176LN() = default;
	
	Faust1176LN& operator=(const Faust1176LN&) = default;
	
	void metadata(Meta* m) { 
		m->declare("author", "Ali (simulation Claude)");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/peakholder:author", "Dario Sanfilippo");
		m->declare("basics.lib/peakholder:copyright", "Copyright (C) 2022 Dario Sanfilippo <sanfilippo.dario@gmail.com>");
		m->declare("basics.lib/peakholder:license", "LicenseRef-STK-4.3");
		m->declare("basics.lib/version", "1.23.9");
		m->declare("compile_options", "-a /tmp/tmp.QMGqIAQ5Jm -lang cpp -fpga-mem-th 4 -ct 1 -cn Faust1176LN -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0");
		m->declare("filename", "u1176ln.dsp");
		m->declare("filters.lib/_tanhalf:author", "Julius O. Smith III");
		m->declare("filters.lib/_tanhalf:license", "MIT");
		m->declare("filters.lib/highpass:author", "Julius O. Smith III");
		m->declare("filters.lib/highpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/highpass:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/lowpass0_highpass1:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass0_highpass1:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/lowpass0_highpass1:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/name", "Faust Filters Library");
		m->declare("filters.lib/tf1s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf1s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf1s:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/version", "1.13.6");
		m->declare("maths.lib/author", "GRAME");
		m->declare("maths.lib/copyright", "GRAME");
		m->declare("maths.lib/license", "LicenseRef-LGPL-2.1-or-later-with-Faust-exception");
		m->declare("maths.lib/name", "Faust Math Library");
		m->declare("maths.lib/version", "2.9.5");
		m->declare("name", "1176LN double");
		m->declare("platform.lib/name", "Generic Platform Library");
		m->declare("platform.lib/version", "1.3.2");
		m->declare("signals.lib/name", "Faust Routing Library");
		m->declare("signals.lib/version", "1.8.2");
	}

	virtual int getNumInputs() {
		return 2;
	}
	virtual int getNumOutputs() {
		return 2;
	}
	
	static void classInit(int sample_rate) {
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = std::min<double>(1.92e+05, std::max<double>(5e+01, static_cast<double>(fSampleRate)));
		fConst1 = std::tan(std::max<double>(0.0, std::min<double>(6.283185307179586 / fConst0, 1.5676547341413067)));
		fConst2 = std::min<double>(1.7976931348623157e+308, 1.0 / (fConst1 + 1.0));
		fConst3 = 0.07251160357106623 * fConst2;
		fConst4 = 1.0 / fConst0;
		fConst5 = 1.0 - 44.1 / fConst0;
		fConst6 = 13.790896225594198 / fConst0;
		fConst7 = 9.42477796076938 / fConst0;
		fConst8 = 14.705882352941176 / fConst0;
		fConst9 = 49999.99999999999 / fConst0;
		fConst10 = 12.566370614359172 / fConst0;
		fConst11 = 2.0 * fConst1 * fConst2;
		iConst12 = static_cast<int>(fConst0);
		fConst13 = std::exp(-(15.384615384615383 / fConst0));
	}
	
	virtual void instanceResetUserInterface() {
		fCheckbox0 = static_cast<FAUSTFLOAT>(0.0);
		fHslider0 = static_cast<FAUSTFLOAT>(5.0);
		fCheckbox1 = static_cast<FAUSTFLOAT>(0.0);
		fEntry0 = static_cast<FAUSTFLOAT>(0.0);
		fEntry1 = static_cast<FAUSTFLOAT>(0.0);
		fCheckbox2 = static_cast<FAUSTFLOAT>(0.0);
		fHslider1 = static_cast<FAUSTFLOAT>(5.0);
		fHslider2 = static_cast<FAUSTFLOAT>(7.0);
		fHslider3 = static_cast<FAUSTFLOAT>(3.0);
		fHslider4 = static_cast<FAUSTFLOAT>(5.0);
		fEntry2 = static_cast<FAUSTFLOAT>(1.0);
		fHslider5 = static_cast<FAUSTFLOAT>(7.0);
		fHslider6 = static_cast<FAUSTFLOAT>(3.0);
		fHslider7 = static_cast<FAUSTFLOAT>(5.0);
		fEntry3 = static_cast<FAUSTFLOAT>(1.0);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = faust_wrap_add(l0, 1)) {
			fVec0[l0] = 0.0;
		}
		for (int l1 = 0; l1 < 2; l1 = faust_wrap_add(l1, 1)) {
			fRec4[l1] = 0.0;
		}
		for (int l2 = 0; l2 < 2; l2 = faust_wrap_add(l2, 1)) {
			fRec5[l2] = 0.0;
		}
		for (int l3 = 0; l3 < 2; l3 = faust_wrap_add(l3, 1)) {
			fRec6[l3] = 0.0;
		}
		for (int l4 = 0; l4 < 2; l4 = faust_wrap_add(l4, 1)) {
			fVec1[l4] = 0.0;
		}
		for (int l5 = 0; l5 < 2; l5 = faust_wrap_add(l5, 1)) {
			fRec7[l5] = 0.0;
		}
		for (int l6 = 0; l6 < 2; l6 = faust_wrap_add(l6, 1)) {
			fVec2[l6] = 0.0;
		}
		for (int l7 = 0; l7 < 2; l7 = faust_wrap_add(l7, 1)) {
			fRec9[l7] = 0.0;
		}
		for (int l8 = 0; l8 < 2; l8 = faust_wrap_add(l8, 1)) {
			fRec10[l8] = 0.0;
		}
		for (int l9 = 0; l9 < 2; l9 = faust_wrap_add(l9, 1)) {
			fRec11[l9] = 0.0;
		}
		for (int l10 = 0; l10 < 2; l10 = faust_wrap_add(l10, 1)) {
			fVec3[l10] = 0.0;
		}
		for (int l11 = 0; l11 < 2; l11 = faust_wrap_add(l11, 1)) {
			fRec12[l11] = 0.0;
		}
		for (int l12 = 0; l12 < 2; l12 = faust_wrap_add(l12, 1)) {
			fRec8[l12] = 0.0;
		}
		for (int l13 = 0; l13 < 2; l13 = faust_wrap_add(l13, 1)) {
			fVec4[l13] = 0.0;
		}
		for (int l14 = 0; l14 < 2; l14 = faust_wrap_add(l14, 1)) {
			fRec13[l14] = 0.0;
		}
		for (int l15 = 0; l15 < 2; l15 = faust_wrap_add(l15, 1)) {
			fRec2[l15] = 0.0;
		}
		for (int l16 = 0; l16 < 2; l16 = faust_wrap_add(l16, 1)) {
			fRec3[l16] = 0.0;
		}
		for (int l17 = 0; l17 < 2; l17 = faust_wrap_add(l17, 1)) {
			fRec14[l17] = 0.0;
		}
		for (int l18 = 0; l18 < 2; l18 = faust_wrap_add(l18, 1)) {
			iVec5[l18] = 0;
		}
		for (int l19 = 0; l19 < 2; l19 = faust_wrap_add(l19, 1)) {
			fRec15[l19] = 0.0;
		}
		for (int l20 = 0; l20 < 2; l20 = faust_wrap_add(l20, 1)) {
			iRec0[l20] = 0;
		}
		for (int l21 = 0; l21 < 2; l21 = faust_wrap_add(l21, 1)) {
			fRec1[l21] = 0.0;
		}
		for (int l22 = 0; l22 < 2; l22 = faust_wrap_add(l22, 1)) {
			fVec6[l22] = 0.0;
		}
		for (int l23 = 0; l23 < 2; l23 = faust_wrap_add(l23, 1)) {
			fRec16[l23] = 0.0;
		}
		for (int l24 = 0; l24 < 2; l24 = faust_wrap_add(l24, 1)) {
			fRec21[l24] = 0.0;
		}
		for (int l25 = 0; l25 < 2; l25 = faust_wrap_add(l25, 1)) {
			fVec7[l25] = 0.0;
		}
		for (int l26 = 0; l26 < 2; l26 = faust_wrap_add(l26, 1)) {
			fRec22[l26] = 0.0;
		}
		for (int l27 = 0; l27 < 2; l27 = faust_wrap_add(l27, 1)) {
			fRec19[l27] = 0.0;
		}
		for (int l28 = 0; l28 < 2; l28 = faust_wrap_add(l28, 1)) {
			fRec20[l28] = 0.0;
		}
		for (int l29 = 0; l29 < 2; l29 = faust_wrap_add(l29, 1)) {
			fRec23[l29] = 0.0;
		}
		for (int l30 = 0; l30 < 2; l30 = faust_wrap_add(l30, 1)) {
			iVec8[l30] = 0;
		}
		for (int l31 = 0; l31 < 2; l31 = faust_wrap_add(l31, 1)) {
			fRec24[l31] = 0.0;
		}
		for (int l32 = 0; l32 < 2; l32 = faust_wrap_add(l32, 1)) {
			iRec17[l32] = 0;
		}
		for (int l33 = 0; l33 < 2; l33 = faust_wrap_add(l33, 1)) {
			fRec18[l33] = 0.0;
		}
		for (int l34 = 0; l34 < 2; l34 = faust_wrap_add(l34, 1)) {
			fVec9[l34] = 0.0;
		}
		for (int l35 = 0; l35 < 2; l35 = faust_wrap_add(l35, 1)) {
			fRec25[l35] = 0.0;
		}
	}
	
	virtual void init(int sample_rate) {
		classInit(sample_rate);
		instanceInit(sample_rate);
	}
	
	virtual void instanceInit(int sample_rate) {
		instanceConstants(sample_rate);
		instanceResetUserInterface();
		instanceClear();
	}
	
	virtual Faust1176LN* clone() {
		return new Faust1176LN(*this);
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openVerticalBox("1176LN double");
		ui_interface->openHorizontalBox("Canal 1");
		ui_interface->declare(&fHslider3, "0", "");
		ui_interface->addHorizontalSlider("Attack", &fHslider3, FAUSTFLOAT(3.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider2, "1", "");
		ui_interface->addHorizontalSlider("Release", &fHslider2, FAUSTFLOAT(7.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider0, "2", "");
		ui_interface->addHorizontalSlider("Input", &fHslider0, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider4, "3", "");
		ui_interface->addHorizontalSlider("Output", &fHslider4, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.01));
		ui_interface->declare(&fEntry0, "4", "");
		ui_interface->addNumEntry("Ratio", &fEntry0, FAUSTFLOAT(0.0), FAUSTFLOAT(0.0), FAUSTFLOAT(4.0), FAUSTFLOAT(1.0));
		ui_interface->declare(&fEntry2, "5", "");
		ui_interface->addNumEntry("Meter", &fEntry2, FAUSTFLOAT(1.0), FAUSTFLOAT(0.0), FAUSTFLOAT(2.0), FAUSTFLOAT(1.0));
		ui_interface->declare(&fCheckbox0, "6", "");
		ui_interface->addCheckButton("Xfmr", &fCheckbox0);
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("Canal 2");
		ui_interface->declare(&fHslider6, "0", "");
		ui_interface->addHorizontalSlider("Attack", &fHslider6, FAUSTFLOAT(3.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider5, "1", "");
		ui_interface->addHorizontalSlider("Release", &fHslider5, FAUSTFLOAT(7.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider1, "2", "");
		ui_interface->addHorizontalSlider("Input", &fHslider1, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider7, "3", "");
		ui_interface->addHorizontalSlider("Output", &fHslider7, FAUSTFLOAT(5.0), FAUSTFLOAT(0.0), FAUSTFLOAT(1e+01), FAUSTFLOAT(0.01));
		ui_interface->declare(&fEntry1, "4", "");
		ui_interface->addNumEntry("Ratio", &fEntry1, FAUSTFLOAT(0.0), FAUSTFLOAT(0.0), FAUSTFLOAT(4.0), FAUSTFLOAT(1.0));
		ui_interface->declare(&fEntry3, "5", "");
		ui_interface->addNumEntry("Meter", &fEntry3, FAUSTFLOAT(1.0), FAUSTFLOAT(0.0), FAUSTFLOAT(2.0), FAUSTFLOAT(1.0));
		ui_interface->declare(&fCheckbox2, "6", "");
		ui_interface->addCheckButton("Xfmr", &fCheckbox2);
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("Commun");
		ui_interface->declare(&fCheckbox1, "0", "");
		ui_interface->addCheckButton("Link", &fCheckbox1);
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("Mètres");
		ui_interface->declare(&fHbargraph2, "0", "");
		ui_interface->declare(&fHbargraph2, "unit", "dB");
		ui_interface->addHorizontalBargraph("Réduction 1", &fHbargraph2, FAUSTFLOAT(0.0), FAUSTFLOAT(4e+01));
		ui_interface->declare(&fHbargraph5, "1", "");
		ui_interface->declare(&fHbargraph5, "unit", "dB");
		ui_interface->addHorizontalBargraph("Réduction 2", &fHbargraph5, FAUSTFLOAT(0.0), FAUSTFLOAT(4e+01));
		ui_interface->declare(&fHbargraph1, "2", "");
		ui_interface->declare(&fHbargraph1, "unit", "dBu");
		ui_interface->addHorizontalBargraph("VU 1", &fHbargraph1, FAUSTFLOAT(-4e+01), FAUSTFLOAT(3e+01));
		ui_interface->declare(&fHbargraph4, "3", "");
		ui_interface->declare(&fHbargraph4, "unit", "dBu");
		ui_interface->addHorizontalBargraph("VU 2", &fHbargraph4, FAUSTFLOAT(-4e+01), FAUSTFLOAT(3e+01));
		ui_interface->declare(&fHbargraph0, "4", "");
		ui_interface->addHorizontalBargraph("Crête 1", &fHbargraph0, FAUSTFLOAT(-6e+01), FAUSTFLOAT(1e+01));
		ui_interface->declare(&fHbargraph3, "5", "");
		ui_interface->addHorizontalBargraph("Crête 2", &fHbargraph3, FAUSTFLOAT(-6e+01), FAUSTFLOAT(1e+01));
		ui_interface->closeBox();
		ui_interface->closeBox();
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* input0 = inputs[0];
		FAUSTFLOAT* input1 = inputs[1];
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		double fSlow0 = static_cast<double>(fCheckbox0);
		double fSlow1 = 1.0 - fSlow0;
		double fSlow2 = std::exp(0.43944491546724396 * std::max<double>(0.0, std::min<double>(1e+01, static_cast<double>(fHslider0)))) + -1.0;
		double fSlow3 = 0.012499999999999995 * fSlow2;
		int iSlow4 = static_cast<int>(static_cast<double>(fCheckbox1));
		double fSlow5 = static_cast<double>(fEntry0);
		int iSlow6 = fSlow5 >= 3.0;
		int iSlow7 = fSlow5 >= 2.0;
		int iSlow8 = fSlow5 >= 1.0;
		double fSlow9 = 1.0 - 1.0 / ((iSlow6) ? 2e+01 : ((iSlow7) ? 12.0 : ((iSlow8) ? 8.0 : 4.0)));
		int iSlow10 = fSlow5 >= 4.0;
		double fSlow11 = ((iSlow6) ? ((iSlow10) ? -3e+01 : -2e+01) : ((iSlow7) ? -22.0 : ((iSlow8) ? -24.0 : -26.0)));
		double fSlow12 = ((iSlow6) ? ((iSlow10) ? 6.0 : 4.0) : ((iSlow7) ? 6.0 : ((iSlow8) ? 8.0 : 1e+01)));
		double fSlow13 = 0.5 * fSlow12;
		double fSlow14 = -0.5 * fSlow12;
		double fSlow15 = 0.5 / fSlow12;
		double fSlow16 = fSlow13 - fSlow11;
		int iSlow17 = fSlow5 > 3.5;
		double fSlow18 = 0.35 * static_cast<double>(iSlow17);
		double fSlow19 = -8.0 - fSlow11;
		double fSlow20 = static_cast<double>(fEntry1);
		int iSlow21 = fSlow20 >= 3.0;
		int iSlow22 = fSlow20 >= 2.0;
		int iSlow23 = fSlow20 >= 1.0;
		double fSlow24 = 1.0 - 1.0 / ((iSlow21) ? 2e+01 : ((iSlow22) ? 12.0 : ((iSlow23) ? 8.0 : 4.0)));
		double fSlow25 = static_cast<double>(fCheckbox2);
		double fSlow26 = 1.0 - fSlow25;
		double fSlow27 = std::exp(0.43944491546724396 * std::max<double>(0.0, std::min<double>(1e+01, static_cast<double>(fHslider1)))) + -1.0;
		double fSlow28 = 0.012499999999999995 * fSlow27;
		int iSlow29 = fSlow20 >= 4.0;
		double fSlow30 = ((iSlow21) ? ((iSlow29) ? -3e+01 : -2e+01) : ((iSlow22) ? -22.0 : ((iSlow23) ? -24.0 : -26.0)));
		double fSlow31 = ((iSlow21) ? ((iSlow29) ? 6.0 : 4.0) : ((iSlow22) ? 6.0 : ((iSlow23) ? 8.0 : 1e+01)));
		double fSlow32 = 0.5 * fSlow31;
		double fSlow33 = -0.5 * fSlow31;
		double fSlow34 = 0.5 / fSlow31;
		double fSlow35 = fSlow32 - fSlow30;
		int iSlow36 = fSlow20 > 3.5;
		double fSlow37 = 0.35 * static_cast<double>(iSlow36);
		double fSlow38 = -8.0 - fSlow30;
		double fSlow39 = 1.0 - std::exp(-(fConst8 / (3.5 * (7.0 - std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider2)))) + 1.0)));
		double fSlow40 = 1.0 - std::exp(-(fConst9 / (3.8333333333333335 * (7.0 - std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider3)))) + 1.0)));
		double fSlow41 = 0.08 * ((iSlow17) ? 3.0 : 1.0);
		double fSlow42 = std::exp(0.43944491546724396 * std::max<double>(0.0, std::min<double>(1e+01, static_cast<double>(fHslider4)))) + -1.0;
		double fSlow43 = 0.012499999999999995 * fSlow42;
		double fSlow44 = static_cast<double>(fEntry2);
		int iSlow45 = fSlow44 < 0.5;
		double fSlow46 = static_cast<double>(iSlow45);
		double fSlow47 = 1.0 - fSlow46;
		double fSlow48 = static_cast<double>(fSlow44 > 0.5);
		double fSlow49 = 1.0 - std::exp(-(fConst8 / (3.5 * (7.0 - std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider5)))) + 1.0)));
		double fSlow50 = 1.0 - std::exp(-(fConst9 / (3.8333333333333335 * (7.0 - std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider6)))) + 1.0)));
		double fSlow51 = 0.08 * ((iSlow36) ? 3.0 : 1.0);
		double fSlow52 = std::exp(0.43944491546724396 * std::max<double>(0.0, std::min<double>(1e+01, static_cast<double>(fHslider7)))) + -1.0;
		double fSlow53 = 0.012499999999999995 * fSlow52;
		double fSlow54 = static_cast<double>(fEntry3);
		int iSlow55 = fSlow54 < 0.5;
		double fSlow56 = static_cast<double>(iSlow55);
		double fSlow57 = 1.0 - fSlow56;
		double fSlow58 = static_cast<double>(fSlow54 > 0.5);
		for (int i0 = 0; i0 < count; i0 = faust_wrap_add(i0, 1)) {
			double fTemp0 = static_cast<double>(input0[i0]);
			fVec0[0] = fSlow0;
			fRec4[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, fVec0[1] - fSlow0) + fRec4[1]);
			double fTemp1 = 13.790896225594198 * fTemp0;
			double fTemp2 = fConst6 * fTemp0;
			double fTemp3 = fTemp2 + fRec5[1];
			double fTemp4 = Faust1176LN_faustpower4_f(14.285714285714285 * fTemp3);
			double fTemp5 = 1.0 + 5.0 * fTemp4;
			double fTemp6 = (fRec5[1] + fConst4 * (fTemp1 - 9.42477796076938 * (fTemp2 + fRec5[1] + fTemp3 * (fTemp4 - fTemp5) + fRec6[1]))) / (1.0 + fConst7 * fTemp5);
			fRec5[0] = fTemp6;
			double fTemp7 = fTemp6 - fRec5[1];
			fRec6[0] = std::max<double>(-0.0035000000000000005, std::min<double>(0.0035000000000000005, fRec6[1] + 0.1 * fTemp7 * (1.0 - 285.71428571428567 * fRec6[1] * static_cast<double>((fTemp7 > 0.0) - (fTemp7 < 0.0)))));
			fVec1[0] = fSlow2;
			fRec7[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, -(0.012499999999999995 * (fSlow2 - fVec1[1]))) + fRec7[1]);
			double fTemp8 = (13.790896225594198 * fTemp0 * (fSlow1 - fRec4[0]) + fConst0 * (fSlow0 + fRec4[0]) * fTemp7) * (fSlow3 + fRec7[0]);
			double fTemp9 = 2e+01 * std::log10(std::max<double>(0.9128670038555998 * std::fabs(fTemp8), 1e-12));
			double fTemp10 = fTemp9 - fSlow11;
			double fTemp11 = std::min<double>(fSlow9 * ((fTemp10 > fSlow13) ? fTemp10 : ((fTemp10 > fSlow14) ? fSlow15 * Faust1176LN_faustpower2_f(fSlow16 + fTemp9) : 0.0)) + fSlow18 * std::max<double>(fSlow19 + fTemp9, 0.0), 4e+01);
			double fTemp12 = static_cast<double>(input1[i0]);
			fVec2[0] = fSlow25;
			fRec9[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, fVec2[1] - fSlow25) + fRec9[1]);
			double fTemp13 = 13.790896225594198 * fTemp12;
			double fTemp14 = fConst6 * fTemp12;
			double fTemp15 = fTemp14 + fRec10[1];
			double fTemp16 = Faust1176LN_faustpower4_f(14.285714285714285 * fTemp15);
			double fTemp17 = 1.0 + 5.0 * fTemp16;
			double fTemp18 = (fRec10[1] + fConst4 * (fTemp13 - 9.42477796076938 * (fTemp14 + fRec10[1] + fTemp15 * (fTemp16 - fTemp17) + fRec11[1]))) / (1.0 + fConst7 * fTemp17);
			fRec10[0] = fTemp18;
			double fTemp19 = fTemp18 - fRec10[1];
			fRec11[0] = std::max<double>(-0.0035000000000000005, std::min<double>(0.0035000000000000005, fRec11[1] + 0.1 * fTemp19 * (1.0 - 285.71428571428567 * fRec11[1] * static_cast<double>((fTemp19 > 0.0) - (fTemp19 < 0.0)))));
			fVec3[0] = fSlow27;
			fRec12[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, -(0.012499999999999995 * (fSlow27 - fVec3[1]))) + fRec12[1]);
			double fTemp20 = (13.790896225594198 * fTemp12 * (fSlow26 - fRec9[0]) + fConst0 * (fSlow25 + fRec9[0]) * fTemp19) * (fSlow28 + fRec12[0]);
			double fTemp21 = 2e+01 * std::log10(std::max<double>(0.9128670038555998 * std::fabs(fTemp20), 1e-12));
			double fTemp22 = fTemp21 - fSlow30;
			double fTemp23 = std::min<double>(fSlow24 * ((fTemp22 > fSlow32) ? fTemp22 : ((fTemp22 > fSlow33) ? fSlow34 * Faust1176LN_faustpower2_f(fSlow35 + fTemp21) : 0.0)) + fSlow37 * std::max<double>(fSlow38 + fTemp21, 0.0), 4e+01);
			double fTemp24 = std::max<double>(fTemp11, fTemp23);
			double fTemp25 = ((iSlow4) ? fTemp24 : fTemp11);
			double fTemp26 = fTemp25 - fRec8[1];
			fRec8[0] = ((fTemp25 > fRec8[1]) ? fRec8[1] + fSlow40 * fTemp26 : fRec8[1] + fSlow39 * fTemp26);
			double fTemp27 = std::pow(1e+01, -(0.05 * fRec8[0]));
			double fTemp28 = fTemp8 * fTemp27;
			fVec4[0] = fSlow42;
			fRec13[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, -(0.012499999999999995 * (fSlow42 - fVec4[1]))) + fRec13[1]);
			double fTemp29 = fTemp28 * (1.0 + fSlow41 * fTemp28 * (1.0 - fTemp27)) * (fSlow43 + fRec13[0]);
			double fTemp30 = fTemp29 * (177.82794100389228 + 9.486832980505138 * fTemp29);
			double fTemp31 = fTemp30 / std::pow(1.0 + Faust1176LN_faustpower6_f(0.04575172883320045 * std::fabs(fTemp30)), 0.16666666666666666);
			double fTemp32 = fRec2[1] + fConst4 * fTemp31;
			double fTemp33 = Faust1176LN_faustpower4_f(4.545454545454546 * fTemp32);
			double fTemp34 = 1.0 + 5.0 * fTemp33;
			double fTemp35 = (fRec2[1] + fConst4 * (fTemp31 - 12.566370614359172 * (fTemp32 + fTemp32 * (fTemp33 - fTemp34) + fRec3[1]))) / (1.0 + fConst10 * fTemp34);
			fRec2[0] = fTemp35;
			double fTemp36 = fTemp35 - fRec2[1];
			fRec3[0] = std::max<double>(-0.011000000000000001, std::min<double>(0.011000000000000001, fRec3[1] + 0.08 * fTemp36 * (1.0 - 90.9090909090909 * fRec3[1] * static_cast<double>((fTemp36 > 0.0) - (fTemp36 < 0.0)))));
			double fTemp37 = fConst0 * fTemp36 - fRec14[1];
			fRec14[0] = fRec14[1] + fConst11 * fTemp37;
			iVec5[0] = iSlow45;
			fRec15[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, static_cast<double>(faust_wrap_sub(iVec5[1], iSlow45))) + fRec15[1]);
			double fTemp38 = fConst3 * fTemp37 * (fSlow47 - fRec15[0]) + fTemp0 * (fSlow46 + fRec15[0]);
			double fTemp39 = std::fabs(fTemp38);
			int iTemp40 = (fTemp39 >= fRec1[1]) | (iRec0[1] >= iConst12);
			iRec0[0] = ((iTemp40) ? 0 : faust_wrap_add(1, iRec0[1]));
			fRec1[0] = ((iTemp40) ? fTemp39 : fRec1[1]);
			fHbargraph0 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(2.2250738585072014e-308, std::max<double>(1e-06, fRec1[0]))));
			double fTemp41 = std::fabs(((iSlow45) ? fTemp1 : fConst2 * fTemp37));
			fVec6[0] = fTemp41;
			fRec16[0] = fConst13 * (fRec16[1] + std::min<double>(1.7976931348623157e+308, fVec6[1] - fTemp41));
			fHbargraph1 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(1.4339013684482314 * (fTemp41 + fRec16[0]), 1e-12)));
			fHbargraph2 = static_cast<FAUSTFLOAT>(fSlow48 * fRec8[0]);
			output0[i0] = static_cast<FAUSTFLOAT>(fTemp38);
			double fTemp42 = ((iSlow4) ? fTemp24 : fTemp23);
			double fTemp43 = fTemp42 - fRec21[1];
			fRec21[0] = ((fTemp42 > fRec21[1]) ? fRec21[1] + fSlow50 * fTemp43 : fRec21[1] + fSlow49 * fTemp43);
			double fTemp44 = std::pow(1e+01, -(0.05 * fRec21[0]));
			double fTemp45 = fTemp20 * fTemp44;
			fVec7[0] = fSlow52;
			fRec22[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, -(0.012499999999999995 * (fSlow52 - fVec7[1]))) + fRec22[1]);
			double fTemp46 = fTemp45 * (1.0 + fSlow51 * fTemp45 * (1.0 - fTemp44)) * (fSlow53 + fRec22[0]);
			double fTemp47 = fTemp46 * (177.82794100389228 + 9.486832980505138 * fTemp46);
			double fTemp48 = fTemp47 / std::pow(1.0 + Faust1176LN_faustpower6_f(0.04575172883320045 * std::fabs(fTemp47)), 0.16666666666666666);
			double fTemp49 = fRec19[1] + fConst4 * fTemp48;
			double fTemp50 = Faust1176LN_faustpower4_f(4.545454545454546 * fTemp49);
			double fTemp51 = 1.0 + 5.0 * fTemp50;
			double fTemp52 = (fRec19[1] + fConst4 * (fTemp48 - 12.566370614359172 * (fTemp49 + fTemp49 * (fTemp50 - fTemp51) + fRec20[1]))) / (1.0 + fConst10 * fTemp51);
			fRec19[0] = fTemp52;
			double fTemp53 = fTemp52 - fRec19[1];
			fRec20[0] = std::max<double>(-0.011000000000000001, std::min<double>(0.011000000000000001, fRec20[1] + 0.08 * fTemp53 * (1.0 - 90.9090909090909 * fRec20[1] * static_cast<double>((fTemp53 > 0.0) - (fTemp53 < 0.0)))));
			double fTemp54 = fConst0 * fTemp53 - fRec23[1];
			fRec23[0] = fRec23[1] + fConst11 * fTemp54;
			iVec8[0] = iSlow55;
			fRec24[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, static_cast<double>(faust_wrap_sub(iVec8[1], iSlow55))) + fRec24[1]);
			double fTemp55 = fConst3 * fTemp54 * (fSlow57 - fRec24[0]) + fTemp12 * (fSlow56 + fRec24[0]);
			double fTemp56 = std::fabs(fTemp55);
			int iTemp57 = (fTemp56 >= fRec18[1]) | (iRec17[1] >= iConst12);
			iRec17[0] = ((iTemp57) ? 0 : faust_wrap_add(1, iRec17[1]));
			fRec18[0] = ((iTemp57) ? fTemp56 : fRec18[1]);
			fHbargraph3 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(2.2250738585072014e-308, std::max<double>(1e-06, fRec18[0]))));
			double fTemp58 = std::fabs(((iSlow55) ? fTemp13 : fConst2 * fTemp54));
			fVec9[0] = fTemp58;
			fRec25[0] = fConst13 * (fRec25[1] + std::min<double>(1.7976931348623157e+308, fVec9[1] - fTemp58));
			fHbargraph4 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(1.4339013684482314 * (fTemp58 + fRec25[0]), 1e-12)));
			fHbargraph5 = static_cast<FAUSTFLOAT>(fSlow58 * fRec21[0]);
			output1[i0] = static_cast<FAUSTFLOAT>(fTemp55);
			fVec0[1] = fVec0[0];
			fRec4[1] = fRec4[0];
			fRec5[1] = fRec5[0];
			fRec6[1] = fRec6[0];
			fVec1[1] = fVec1[0];
			fRec7[1] = fRec7[0];
			fVec2[1] = fVec2[0];
			fRec9[1] = fRec9[0];
			fRec10[1] = fRec10[0];
			fRec11[1] = fRec11[0];
			fVec3[1] = fVec3[0];
			fRec12[1] = fRec12[0];
			fRec8[1] = fRec8[0];
			fVec4[1] = fVec4[0];
			fRec13[1] = fRec13[0];
			fRec2[1] = fRec2[0];
			fRec3[1] = fRec3[0];
			fRec14[1] = fRec14[0];
			iVec5[1] = iVec5[0];
			fRec15[1] = fRec15[0];
			iRec0[1] = iRec0[0];
			fRec1[1] = fRec1[0];
			fVec6[1] = fVec6[0];
			fRec16[1] = fRec16[0];
			fRec21[1] = fRec21[0];
			fVec7[1] = fVec7[0];
			fRec22[1] = fRec22[0];
			fRec19[1] = fRec19[0];
			fRec20[1] = fRec20[0];
			fRec23[1] = fRec23[0];
			iVec8[1] = iVec8[0];
			fRec24[1] = fRec24[0];
			iRec17[1] = iRec17[0];
			fRec18[1] = fRec18[0];
			fVec9[1] = fVec9[0];
			fRec25[1] = fRec25[0];
		}
	}

};

#endif
