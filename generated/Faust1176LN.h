/* ------------------------------------------------------------
author: "Ali (simulation Claude)"
name: "1176LN double"
Code generated with Faust 2.94.1 (https://faust.grame.fr)
Compilation options: -a /tmp/tmp.8QZ8YN5sqJ -lang cpp -fpga-mem-th 4 -ct 1 -cn Faust1176LN -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0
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

static double Faust1176LN_faustpower2_f(double value_f) {
	return value_f * value_f;
}
static double Faust1176LN_faustpower6_f(double value_f) {
	return value_f * value_f * value_f * value_f * value_f * value_f;
}
static double Faust1176LN_faustpower4_f(double value_f) {
	return value_f * value_f * value_f * value_f;
}

class Faust1176LN : public FaustBase {
	
 private:
	
	int fSampleRate;
	double fConst0;
	double fConst1;
	double fConst2;
	double fConst3;
	double fConst4;
	FAUSTFLOAT fHslider0;
	double fVec0[2];
	double fConst5;
	double fRec4[2];
	FAUSTFLOAT fCheckbox0;
	FAUSTFLOAT fEntry0;
	FAUSTFLOAT fEntry1;
	FAUSTFLOAT fHslider1;
	double fVec1[2];
	double fRec6[2];
	double fConst6;
	FAUSTFLOAT fHslider2;
	double fConst7;
	FAUSTFLOAT fHslider3;
	double fRec5[2];
	FAUSTFLOAT fHslider4;
	double fVec2[2];
	double fRec7[2];
	double fConst8;
	double fRec2[2];
	double fRec3[2];
	double fConst9;
	double fRec8[2];
	FAUSTFLOAT fEntry2;
	int iVec3[2];
	double fRec9[2];
	int iConst10;
	int iRec0[2];
	double fRec1[2];
	FAUSTFLOAT fHbargraph0;
	double fVec4[2];
	double fConst11;
	double fRec10[2];
	FAUSTFLOAT fHbargraph1;
	FAUSTFLOAT fHbargraph2;
	FAUSTFLOAT fHslider5;
	FAUSTFLOAT fHslider6;
	double fRec15[2];
	FAUSTFLOAT fHslider7;
	double fVec5[2];
	double fRec16[2];
	double fRec13[2];
	double fRec14[2];
	double fRec17[2];
	FAUSTFLOAT fEntry3;
	int iVec6[2];
	double fRec18[2];
	int iRec11[2];
	double fRec12[2];
	FAUSTFLOAT fHbargraph3;
	double fVec7[2];
	double fRec19[2];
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
		m->declare("compile_options", "-a /tmp/tmp.8QZ8YN5sqJ -lang cpp -fpga-mem-th 4 -ct 1 -cn Faust1176LN -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0");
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
		fConst6 = 14.705882352941176 / fConst0;
		fConst7 = 49999.99999999999 / fConst0;
		fConst8 = 12.566370614359172 / fConst0;
		fConst9 = 2.0 * fConst1 * fConst2;
		iConst10 = static_cast<int>(fConst0);
		fConst11 = std::exp(-(15.384615384615383 / fConst0));
	}
	
	virtual void instanceResetUserInterface() {
		fHslider0 = static_cast<FAUSTFLOAT>(5.0);
		fCheckbox0 = static_cast<FAUSTFLOAT>(0.0);
		fEntry0 = static_cast<FAUSTFLOAT>(0.0);
		fEntry1 = static_cast<FAUSTFLOAT>(0.0);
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
			fVec1[l2] = 0.0;
		}
		for (int l3 = 0; l3 < 2; l3 = faust_wrap_add(l3, 1)) {
			fRec6[l3] = 0.0;
		}
		for (int l4 = 0; l4 < 2; l4 = faust_wrap_add(l4, 1)) {
			fRec5[l4] = 0.0;
		}
		for (int l5 = 0; l5 < 2; l5 = faust_wrap_add(l5, 1)) {
			fVec2[l5] = 0.0;
		}
		for (int l6 = 0; l6 < 2; l6 = faust_wrap_add(l6, 1)) {
			fRec7[l6] = 0.0;
		}
		for (int l7 = 0; l7 < 2; l7 = faust_wrap_add(l7, 1)) {
			fRec2[l7] = 0.0;
		}
		for (int l8 = 0; l8 < 2; l8 = faust_wrap_add(l8, 1)) {
			fRec3[l8] = 0.0;
		}
		for (int l9 = 0; l9 < 2; l9 = faust_wrap_add(l9, 1)) {
			fRec8[l9] = 0.0;
		}
		for (int l10 = 0; l10 < 2; l10 = faust_wrap_add(l10, 1)) {
			iVec3[l10] = 0;
		}
		for (int l11 = 0; l11 < 2; l11 = faust_wrap_add(l11, 1)) {
			fRec9[l11] = 0.0;
		}
		for (int l12 = 0; l12 < 2; l12 = faust_wrap_add(l12, 1)) {
			iRec0[l12] = 0;
		}
		for (int l13 = 0; l13 < 2; l13 = faust_wrap_add(l13, 1)) {
			fRec1[l13] = 0.0;
		}
		for (int l14 = 0; l14 < 2; l14 = faust_wrap_add(l14, 1)) {
			fVec4[l14] = 0.0;
		}
		for (int l15 = 0; l15 < 2; l15 = faust_wrap_add(l15, 1)) {
			fRec10[l15] = 0.0;
		}
		for (int l16 = 0; l16 < 2; l16 = faust_wrap_add(l16, 1)) {
			fRec15[l16] = 0.0;
		}
		for (int l17 = 0; l17 < 2; l17 = faust_wrap_add(l17, 1)) {
			fVec5[l17] = 0.0;
		}
		for (int l18 = 0; l18 < 2; l18 = faust_wrap_add(l18, 1)) {
			fRec16[l18] = 0.0;
		}
		for (int l19 = 0; l19 < 2; l19 = faust_wrap_add(l19, 1)) {
			fRec13[l19] = 0.0;
		}
		for (int l20 = 0; l20 < 2; l20 = faust_wrap_add(l20, 1)) {
			fRec14[l20] = 0.0;
		}
		for (int l21 = 0; l21 < 2; l21 = faust_wrap_add(l21, 1)) {
			fRec17[l21] = 0.0;
		}
		for (int l22 = 0; l22 < 2; l22 = faust_wrap_add(l22, 1)) {
			iVec6[l22] = 0;
		}
		for (int l23 = 0; l23 < 2; l23 = faust_wrap_add(l23, 1)) {
			fRec18[l23] = 0.0;
		}
		for (int l24 = 0; l24 < 2; l24 = faust_wrap_add(l24, 1)) {
			iRec11[l24] = 0;
		}
		for (int l25 = 0; l25 < 2; l25 = faust_wrap_add(l25, 1)) {
			fRec12[l25] = 0.0;
		}
		for (int l26 = 0; l26 < 2; l26 = faust_wrap_add(l26, 1)) {
			fVec7[l26] = 0.0;
		}
		for (int l27 = 0; l27 < 2; l27 = faust_wrap_add(l27, 1)) {
			fRec19[l27] = 0.0;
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
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("Commun");
		ui_interface->declare(&fCheckbox0, "0", "");
		ui_interface->addCheckButton("Link", &fCheckbox0);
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
		double fSlow0 = std::exp(0.43944491546724396 * std::max<double>(0.0, std::min<double>(1e+01, static_cast<double>(fHslider0)))) + -1.0;
		double fSlow1 = 0.012499999999999995 * fSlow0;
		int iSlow2 = static_cast<int>(static_cast<double>(fCheckbox0));
		double fSlow3 = static_cast<double>(fEntry0);
		int iSlow4 = fSlow3 >= 3.0;
		int iSlow5 = fSlow3 >= 2.0;
		int iSlow6 = fSlow3 >= 1.0;
		double fSlow7 = 1.0 - 1.0 / ((iSlow4) ? 2e+01 : ((iSlow5) ? 12.0 : ((iSlow6) ? 8.0 : 4.0)));
		int iSlow8 = fSlow3 >= 4.0;
		double fSlow9 = ((iSlow4) ? ((iSlow8) ? -3e+01 : -2e+01) : ((iSlow5) ? -22.0 : ((iSlow6) ? -24.0 : -26.0)));
		double fSlow10 = ((iSlow4) ? ((iSlow8) ? 6.0 : 4.0) : ((iSlow5) ? 6.0 : ((iSlow6) ? 8.0 : 1e+01)));
		double fSlow11 = 0.5 * fSlow10;
		double fSlow12 = -0.5 * fSlow10;
		double fSlow13 = 0.5 / fSlow10;
		double fSlow14 = fSlow11 - fSlow9;
		int iSlow15 = fSlow3 > 3.5;
		double fSlow16 = 0.35 * static_cast<double>(iSlow15);
		double fSlow17 = -8.0 - fSlow9;
		double fSlow18 = static_cast<double>(fEntry1);
		int iSlow19 = fSlow18 >= 3.0;
		int iSlow20 = fSlow18 >= 2.0;
		int iSlow21 = fSlow18 >= 1.0;
		double fSlow22 = 1.0 - 1.0 / ((iSlow19) ? 2e+01 : ((iSlow20) ? 12.0 : ((iSlow21) ? 8.0 : 4.0)));
		double fSlow23 = std::exp(0.43944491546724396 * std::max<double>(0.0, std::min<double>(1e+01, static_cast<double>(fHslider1)))) + -1.0;
		double fSlow24 = 0.012499999999999995 * fSlow23;
		int iSlow25 = fSlow18 >= 4.0;
		double fSlow26 = ((iSlow19) ? ((iSlow25) ? -3e+01 : -2e+01) : ((iSlow20) ? -22.0 : ((iSlow21) ? -24.0 : -26.0)));
		double fSlow27 = ((iSlow19) ? ((iSlow25) ? 6.0 : 4.0) : ((iSlow20) ? 6.0 : ((iSlow21) ? 8.0 : 1e+01)));
		double fSlow28 = 0.5 * fSlow27;
		double fSlow29 = -0.5 * fSlow27;
		double fSlow30 = 0.5 / fSlow27;
		double fSlow31 = fSlow28 - fSlow26;
		int iSlow32 = fSlow18 > 3.5;
		double fSlow33 = 0.35 * static_cast<double>(iSlow32);
		double fSlow34 = -8.0 - fSlow26;
		double fSlow35 = 1.0 - std::exp(-(fConst6 / (3.5 * (7.0 - std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider2)))) + 1.0)));
		double fSlow36 = 1.0 - std::exp(-(fConst7 / (3.8333333333333335 * (7.0 - std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider3)))) + 1.0)));
		double fSlow37 = 15.215105496408665 * ((iSlow15) ? 3.0 : 1.0);
		double fSlow38 = std::exp(0.43944491546724396 * std::max<double>(0.0, std::min<double>(1e+01, static_cast<double>(fHslider4)))) + -1.0;
		double fSlow39 = 0.012499999999999995 * fSlow38;
		double fSlow40 = static_cast<double>(fEntry2);
		int iSlow41 = fSlow40 < 0.5;
		double fSlow42 = static_cast<double>(iSlow41);
		double fSlow43 = 1.0 - fSlow42;
		double fSlow44 = static_cast<double>(fSlow40 > 0.5);
		double fSlow45 = 1.0 - std::exp(-(fConst6 / (3.5 * (7.0 - std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider5)))) + 1.0)));
		double fSlow46 = 1.0 - std::exp(-(fConst7 / (3.8333333333333335 * (7.0 - std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider6)))) + 1.0)));
		double fSlow47 = 15.215105496408665 * ((iSlow32) ? 3.0 : 1.0);
		double fSlow48 = std::exp(0.43944491546724396 * std::max<double>(0.0, std::min<double>(1e+01, static_cast<double>(fHslider7)))) + -1.0;
		double fSlow49 = 0.012499999999999995 * fSlow48;
		double fSlow50 = static_cast<double>(fEntry3);
		int iSlow51 = fSlow50 < 0.5;
		double fSlow52 = static_cast<double>(iSlow51);
		double fSlow53 = 1.0 - fSlow52;
		double fSlow54 = static_cast<double>(fSlow50 > 0.5);
		for (int i0 = 0; i0 < count; i0 = faust_wrap_add(i0, 1)) {
			double fTemp0 = static_cast<double>(input0[i0]);
			fVec0[0] = fSlow0;
			fRec4[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, -(0.012499999999999995 * (fSlow0 - fVec0[1]))) + fRec4[1]);
			double fTemp1 = fTemp0 * (fSlow1 + fRec4[0]);
			double fTemp2 = 2e+01 * std::log10(std::max<double>(0.9128670038555998 * std::fabs(13.790896225594198 * fTemp1), 1e-12));
			double fTemp3 = fTemp2 - fSlow9;
			double fTemp4 = std::min<double>(fSlow7 * ((fTemp3 > fSlow11) ? fTemp3 : ((fTemp3 > fSlow12) ? fSlow13 * Faust1176LN_faustpower2_f(fSlow14 + fTemp2) : 0.0)) + fSlow16 * std::max<double>(fSlow17 + fTemp2, 0.0), 4e+01);
			double fTemp5 = static_cast<double>(input1[i0]);
			fVec1[0] = fSlow23;
			fRec6[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, -(0.012499999999999995 * (fSlow23 - fVec1[1]))) + fRec6[1]);
			double fTemp6 = fTemp5 * (fSlow24 + fRec6[0]);
			double fTemp7 = 2e+01 * std::log10(std::max<double>(0.9128670038555998 * std::fabs(13.790896225594198 * fTemp6), 1e-12));
			double fTemp8 = fTemp7 - fSlow26;
			double fTemp9 = std::min<double>(fSlow22 * ((fTemp8 > fSlow28) ? fTemp8 : ((fTemp8 > fSlow29) ? fSlow30 * Faust1176LN_faustpower2_f(fSlow31 + fTemp7) : 0.0)) + fSlow33 * std::max<double>(fSlow34 + fTemp7, 0.0), 4e+01);
			double fTemp10 = std::max<double>(fTemp4, fTemp9);
			double fTemp11 = ((iSlow2) ? fTemp10 : fTemp4);
			double fTemp12 = fTemp11 - fRec5[1];
			fRec5[0] = ((fTemp11 > fRec5[1]) ? fRec5[1] + fSlow36 * fTemp12 : fRec5[1] + fSlow35 * fTemp12);
			double fTemp13 = std::pow(1e+01, -(0.05 * fRec5[0]));
			double fTemp14 = fTemp1 * fTemp13;
			fVec2[0] = fSlow38;
			fRec7[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, -(0.012499999999999995 * (fSlow38 - fVec2[1]))) + fRec7[1]);
			double fTemp15 = fTemp14 * (13.790896225594198 + fSlow37 * fTemp14 * (1.0 - fTemp13)) * (fSlow39 + fRec7[0]);
			double fTemp16 = fTemp15 * (177.82794100389228 + 9.486832980505138 * fTemp15);
			double fTemp17 = fTemp16 / std::pow(1.0 + Faust1176LN_faustpower6_f(0.04575172883320045 * std::fabs(fTemp16)), 0.16666666666666666);
			double fTemp18 = fRec2[1] + fConst4 * fTemp17;
			double fTemp19 = Faust1176LN_faustpower4_f(4.545454545454546 * fTemp18);
			double fTemp20 = 1.0 + 5.0 * fTemp19;
			double fTemp21 = (fRec2[1] + fConst4 * (fTemp17 - 12.566370614359172 * (fTemp18 + fTemp18 * (fTemp19 - fTemp20) + fRec3[1]))) / (1.0 + fConst8 * fTemp20);
			fRec2[0] = fTemp21;
			double fTemp22 = fTemp21 - fRec2[1];
			fRec3[0] = std::max<double>(-0.011000000000000001, std::min<double>(0.011000000000000001, fRec3[1] + 0.08 * fTemp22 * (1.0 - 90.9090909090909 * fRec3[1] * static_cast<double>((fTemp22 > 0.0) - (fTemp22 < 0.0)))));
			double fTemp23 = fConst0 * fTemp22 - fRec8[1];
			fRec8[0] = fRec8[1] + fConst9 * fTemp23;
			iVec3[0] = iSlow41;
			fRec9[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, static_cast<double>(faust_wrap_sub(iVec3[1], iSlow41))) + fRec9[1]);
			double fTemp24 = fConst3 * fTemp23 * (fSlow43 - fRec9[0]) + fTemp0 * (fSlow42 + fRec9[0]);
			double fTemp25 = std::fabs(fTemp24);
			int iTemp26 = (fTemp25 >= fRec1[1]) | (iRec0[1] >= iConst10);
			iRec0[0] = ((iTemp26) ? 0 : faust_wrap_add(1, iRec0[1]));
			fRec1[0] = ((iTemp26) ? fTemp25 : fRec1[1]);
			fHbargraph0 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(2.2250738585072014e-308, std::max<double>(1e-06, fRec1[0]))));
			double fTemp27 = std::fabs(((iSlow41) ? 13.790896225594198 * fTemp0 : fConst2 * fTemp23));
			fVec4[0] = fTemp27;
			fRec10[0] = fConst11 * (fRec10[1] + std::min<double>(1.7976931348623157e+308, fVec4[1] - fTemp27));
			fHbargraph1 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(1.4339013684482314 * (fTemp27 + fRec10[0]), 1e-12)));
			fHbargraph2 = static_cast<FAUSTFLOAT>(fSlow44 * fRec5[0]);
			output0[i0] = static_cast<FAUSTFLOAT>(fTemp24);
			double fTemp28 = ((iSlow2) ? fTemp10 : fTemp9);
			double fTemp29 = fTemp28 - fRec15[1];
			fRec15[0] = ((fTemp28 > fRec15[1]) ? fRec15[1] + fSlow46 * fTemp29 : fRec15[1] + fSlow45 * fTemp29);
			double fTemp30 = std::pow(1e+01, -(0.05 * fRec15[0]));
			double fTemp31 = fTemp6 * fTemp30;
			fVec5[0] = fSlow48;
			fRec16[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, -(0.012499999999999995 * (fSlow48 - fVec5[1]))) + fRec16[1]);
			double fTemp32 = fTemp31 * (13.790896225594198 + fSlow47 * fTemp31 * (1.0 - fTemp30)) * (fSlow49 + fRec16[0]);
			double fTemp33 = fTemp32 * (177.82794100389228 + 9.486832980505138 * fTemp32);
			double fTemp34 = fTemp33 / std::pow(1.0 + Faust1176LN_faustpower6_f(0.04575172883320045 * std::fabs(fTemp33)), 0.16666666666666666);
			double fTemp35 = fRec13[1] + fConst4 * fTemp34;
			double fTemp36 = Faust1176LN_faustpower4_f(4.545454545454546 * fTemp35);
			double fTemp37 = 1.0 + 5.0 * fTemp36;
			double fTemp38 = (fRec13[1] + fConst4 * (fTemp34 - 12.566370614359172 * (fTemp35 + fTemp35 * (fTemp36 - fTemp37) + fRec14[1]))) / (1.0 + fConst8 * fTemp37);
			fRec13[0] = fTemp38;
			double fTemp39 = fTemp38 - fRec13[1];
			fRec14[0] = std::max<double>(-0.011000000000000001, std::min<double>(0.011000000000000001, fRec14[1] + 0.08 * fTemp39 * (1.0 - 90.9090909090909 * fRec14[1] * static_cast<double>((fTemp39 > 0.0) - (fTemp39 < 0.0)))));
			double fTemp40 = fConst0 * fTemp39 - fRec17[1];
			fRec17[0] = fRec17[1] + fConst9 * fTemp40;
			iVec6[0] = iSlow51;
			fRec18[0] = fConst5 * (std::min<double>(1.7976931348623157e+308, static_cast<double>(faust_wrap_sub(iVec6[1], iSlow51))) + fRec18[1]);
			double fTemp41 = fConst3 * fTemp40 * (fSlow53 - fRec18[0]) + fTemp5 * (fSlow52 + fRec18[0]);
			double fTemp42 = std::fabs(fTemp41);
			int iTemp43 = (fTemp42 >= fRec12[1]) | (iRec11[1] >= iConst10);
			iRec11[0] = ((iTemp43) ? 0 : faust_wrap_add(1, iRec11[1]));
			fRec12[0] = ((iTemp43) ? fTemp42 : fRec12[1]);
			fHbargraph3 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(2.2250738585072014e-308, std::max<double>(1e-06, fRec12[0]))));
			double fTemp44 = std::fabs(((iSlow51) ? 13.790896225594198 * fTemp5 : fConst2 * fTemp40));
			fVec7[0] = fTemp44;
			fRec19[0] = fConst11 * (fRec19[1] + std::min<double>(1.7976931348623157e+308, fVec7[1] - fTemp44));
			fHbargraph4 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(1.4339013684482314 * (fTemp44 + fRec19[0]), 1e-12)));
			fHbargraph5 = static_cast<FAUSTFLOAT>(fSlow54 * fRec15[0]);
			output1[i0] = static_cast<FAUSTFLOAT>(fTemp41);
			fVec0[1] = fVec0[0];
			fRec4[1] = fRec4[0];
			fVec1[1] = fVec1[0];
			fRec6[1] = fRec6[0];
			fRec5[1] = fRec5[0];
			fVec2[1] = fVec2[0];
			fRec7[1] = fRec7[0];
			fRec2[1] = fRec2[0];
			fRec3[1] = fRec3[0];
			fRec8[1] = fRec8[0];
			iVec3[1] = iVec3[0];
			fRec9[1] = fRec9[0];
			iRec0[1] = iRec0[0];
			fRec1[1] = fRec1[0];
			fVec4[1] = fVec4[0];
			fRec10[1] = fRec10[0];
			fRec15[1] = fRec15[0];
			fVec5[1] = fVec5[0];
			fRec16[1] = fRec16[0];
			fRec13[1] = fRec13[0];
			fRec14[1] = fRec14[0];
			fRec17[1] = fRec17[0];
			iVec6[1] = iVec6[0];
			fRec18[1] = fRec18[0];
			iRec11[1] = iRec11[0];
			fRec12[1] = fRec12[0];
			fVec7[1] = fVec7[0];
			fRec19[1] = fRec19[0];
		}
	}

};

#endif
