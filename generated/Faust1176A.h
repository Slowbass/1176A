/* ------------------------------------------------------------
author: "Ali (simulation Claude)"
name: "1176-A"
version: "0.3.1"
Code generated with Faust 2.94.1 (https://faust.grame.fr)
Compilation options: -a /tmp/tmp.CCFy0ArVTN -lang cpp -fpga-mem-th 4 -ct 1 -cn Faust1176A -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0
------------------------------------------------------------ */

#ifndef  __Faust1176A_H__
#define  __Faust1176A_H__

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
#define FAUSTCLASS Faust1176A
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

static double Faust1176A_faustpower2_f(double value_f) {
	return value_f * value_f;
}
static double Faust1176A_faustpower6_f(double value_f) {
	return value_f * value_f * value_f * value_f * value_f * value_f;
}
static double Faust1176A_faustpower4_f(double value_f) {
	return value_f * value_f * value_f * value_f;
}

class Faust1176A : public FaustBase {
	
 private:
	
	int fSampleRate;
	double fConst0;
	double fConst1;
	double fConst2;
	double fConst3;
	int iConst4;
	double fConst5;
	double fConst6;
	double fConst7;
	double fConst8;
	double fConst9;
	double fConst10;
	double fConst11;
	double fConst12;
	FAUSTFLOAT fHslider0;
	double fVec0[2];
	double fConst13;
	double fRec6[2];
	FAUSTFLOAT fEntry0;
	FAUSTFLOAT fHslider1;
	double fConst14;
	double fConst15;
	double fRec8[2];
	FAUSTFLOAT fHslider2;
	double fRec7[2];
	double fConst16;
	double fConst17;
	double fRec9[2];
	double fConst18;
	double fConst19;
	double fRec10[2];
	FAUSTFLOAT fHslider3;
	double fVec1[2];
	double fRec11[2];
	double fConst20;
	double fRec4[2];
	double fRec5[2];
	double fConst21;
	double fConst22;
	double fRec12[2];
	double fRec13[2];
	double fConst23;
	double fRec2[2];
	double fRec3[2];
	double fConst24;
	double fConst25;
	double fRec14[2];
	double fRec15[2];
	double fConst26;
	double fConst27;
	double fConst28;
	double fConst29;
	double fConst30;
	double fConst31;
	double fConst32;
	double fConst33;
	double fRec18[2];
	double fRec19[2];
	double fConst34;
	double fRec16[2];
	double fRec17[2];
	double fConst35;
	double fConst36;
	double fRec20[2];
	double fRec21[2];
	double fConst37;
	double fRec22[2];
	FAUSTFLOAT fEntry1;
	int iVec2[2];
	double fRec23[2];
	int iConst38;
	int iRec0[2];
	double fRec1[2];
	FAUSTFLOAT fHbargraph0;
	double fVec3[2];
	double fConst39;
	double fRec24[2];
	FAUSTFLOAT fHbargraph1;
	FAUSTFLOAT fHbargraph2;
	double fRec27[2];
	double fRec28[2];
	double fRec29[2];
	double fRec30[2];
	double fRec25[2];
	double fRec26[2];
	double fRec31[2];
	double fRec32[2];
	double fRec35[2];
	double fRec36[2];
	double fRec33[2];
	double fRec34[2];
	double fRec37[2];
	double fRec38[2];
	double fRec39[2];
	
 public:
	Faust1176A() {
	}
	
	Faust1176A(const Faust1176A&) = default;
	
	virtual ~Faust1176A() = default;
	
	Faust1176A& operator=(const Faust1176A&) = default;
	
	void metadata(Meta* m) { 
		m->declare("author", "Ali (simulation Claude)");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/peakholder:author", "Dario Sanfilippo");
		m->declare("basics.lib/peakholder:copyright", "Copyright (C) 2022 Dario Sanfilippo <sanfilippo.dario@gmail.com>");
		m->declare("basics.lib/peakholder:license", "LicenseRef-STK-4.3");
		m->declare("basics.lib/version", "1.23.9");
		m->declare("compile_options", "-a /tmp/tmp.CCFy0ArVTN -lang cpp -fpga-mem-th 4 -ct 1 -cn Faust1176A -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0");
		m->declare("filename", "u1176a.dsp");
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
		m->declare("filters.lib/tf2s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf2s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf2s:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/version", "1.13.6");
		m->declare("maths.lib/author", "GRAME");
		m->declare("maths.lib/copyright", "GRAME");
		m->declare("maths.lib/license", "LicenseRef-LGPL-2.1-or-later-with-Faust-exception");
		m->declare("maths.lib/name", "Faust Math Library");
		m->declare("maths.lib/version", "2.9.5");
		m->declare("name", "1176-A");
		m->declare("platform.lib/name", "Generic Platform Library");
		m->declare("platform.lib/version", "1.3.2");
		m->declare("signals.lib/name", "Faust Routing Library");
		m->declare("signals.lib/version", "1.8.2");
		m->declare("version", "0.3.1");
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
		iConst4 = fConst0 > 6e+04;
		fConst5 = ((iConst4) ? 0.8938198597409907 : 0.7337531860130928);
		fConst6 = std::tan(std::max<double>(0.0, std::min<double>(3157.92893538846 / fConst0, 1.5676547341413067)));
		fConst7 = std::min<double>(1.7976931348623157e+308, 1.0 / (14.421603629320803 * fConst6 * (0.06934041634363625 * fConst6 + 1.0) + 1.0));
		fConst8 = std::tan(std::max<double>(0.0, std::min<double>(3.141592653589793 * (std::min<double>(2.2e+04, 0.47 * fConst0) / fConst0), 1.5676547341413067)));
		fConst9 = 1.6666666666666667 * fConst8 * std::min<double>(1.7976931348623157e+308, 1.0 / (1.6666666666666667 * fConst8 * (0.6 * fConst8 + 1.0) + 1.0));
		fConst10 = std::tan(std::max<double>(0.0, std::min<double>(52.244685829198254 / fConst0, 1.5676547341413067)));
		fConst11 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.1286681715575622 * fConst10 * (0.8859999999999999 * fConst10 + 1.0) + 1.0));
		fConst12 = 1.0 / fConst0;
		fConst13 = 1.0 - 44.1 / fConst0;
		fConst14 = 1.0 - (1.0 - std::exp(-(0.2107481559536354 / fConst0)));
		fConst15 = 1.0 - std::exp(-(2.238638907544213 / fConst0));
		fConst16 = 1.0 - std::exp(-(61425.06142506142 / fConst0));
		fConst17 = 1.0 - std::exp(-(152.78838808250575 / fConst0));
		fConst18 = 1.0 - std::exp(-(0.3698224852071006 / fConst0));
		fConst19 = 1.0 - std::exp(-(1.6289297931259163 / fConst0));
		fConst20 = 12.566370614359172 / fConst0;
		fConst21 = 1.1286681715575622 * fConst10 * fConst11;
		fConst22 = 1.1286681715575622 * fConst10;
		fConst23 = 1.6666666666666667 * fConst8;
		fConst24 = 14.421603629320803 * fConst6 * fConst7;
		fConst25 = 14.421603629320803 * fConst6;
		fConst26 = std::tan(std::max<double>(0.0, std::min<double>(4640.760667882842 / fConst0, 1.5676547341413067)));
		fConst27 = std::min<double>(1.7976931348623157e+308, 1.0 / (9.447132357271359 * fConst26 * (0.10585222712904095 * fConst26 + 1.0) + 1.0));
		fConst28 = std::tan(std::max<double>(0.0, std::min<double>(82463.66556407847 / fConst0, 1.5676547341413067)));
		fConst29 = 1.6920473773265652 * fConst28 * std::min<double>(1.7976931348623157e+308, 1.0 / (1.6920473773265652 * fConst28 * (0.591 * fConst28 + 1.0) + 1.0));
		fConst30 = std::tan(std::max<double>(0.0, std::min<double>(12.173671532660448 / fConst0, 1.5676547341413067)));
		fConst31 = std::min<double>(1.7976931348623157e+308, 1.0 / (3.3333333333333335 * fConst30 * (0.3 * fConst30 + 1.0) + 1.0));
		fConst32 = 3.3333333333333335 * fConst30 * fConst31;
		fConst33 = 3.3333333333333335 * fConst30;
		fConst34 = 1.6920473773265652 * fConst28;
		fConst35 = 9.447132357271359 * fConst26 * fConst27;
		fConst36 = 9.447132357271359 * fConst26;
		fConst37 = 2.0 * fConst1 * fConst2;
		iConst38 = static_cast<int>(fConst0);
		fConst39 = std::exp(-(15.384615384615383 / fConst0));
	}
	
	virtual void instanceResetUserInterface() {
		fHslider0 = static_cast<FAUSTFLOAT>(33.6);
		fEntry0 = static_cast<FAUSTFLOAT>(1.0);
		fHslider1 = static_cast<FAUSTFLOAT>(4.0);
		fHslider2 = static_cast<FAUSTFLOAT>(4.0);
		fHslider3 = static_cast<FAUSTFLOAT>(24.0);
		fEntry1 = static_cast<FAUSTFLOAT>(1.0);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = faust_wrap_add(l0, 1)) {
			fVec0[l0] = 0.0;
		}
		for (int l1 = 0; l1 < 2; l1 = faust_wrap_add(l1, 1)) {
			fRec6[l1] = 0.0;
		}
		for (int l2 = 0; l2 < 2; l2 = faust_wrap_add(l2, 1)) {
			fRec8[l2] = 0.0;
		}
		for (int l3 = 0; l3 < 2; l3 = faust_wrap_add(l3, 1)) {
			fRec7[l3] = 0.0;
		}
		for (int l4 = 0; l4 < 2; l4 = faust_wrap_add(l4, 1)) {
			fRec9[l4] = 0.0;
		}
		for (int l5 = 0; l5 < 2; l5 = faust_wrap_add(l5, 1)) {
			fRec10[l5] = 0.0;
		}
		for (int l6 = 0; l6 < 2; l6 = faust_wrap_add(l6, 1)) {
			fVec1[l6] = 0.0;
		}
		for (int l7 = 0; l7 < 2; l7 = faust_wrap_add(l7, 1)) {
			fRec11[l7] = 0.0;
		}
		for (int l8 = 0; l8 < 2; l8 = faust_wrap_add(l8, 1)) {
			fRec4[l8] = 0.0;
		}
		for (int l9 = 0; l9 < 2; l9 = faust_wrap_add(l9, 1)) {
			fRec5[l9] = 0.0;
		}
		for (int l10 = 0; l10 < 2; l10 = faust_wrap_add(l10, 1)) {
			fRec12[l10] = 0.0;
		}
		for (int l11 = 0; l11 < 2; l11 = faust_wrap_add(l11, 1)) {
			fRec13[l11] = 0.0;
		}
		for (int l12 = 0; l12 < 2; l12 = faust_wrap_add(l12, 1)) {
			fRec2[l12] = 0.0;
		}
		for (int l13 = 0; l13 < 2; l13 = faust_wrap_add(l13, 1)) {
			fRec3[l13] = 0.0;
		}
		for (int l14 = 0; l14 < 2; l14 = faust_wrap_add(l14, 1)) {
			fRec14[l14] = 0.0;
		}
		for (int l15 = 0; l15 < 2; l15 = faust_wrap_add(l15, 1)) {
			fRec15[l15] = 0.0;
		}
		for (int l16 = 0; l16 < 2; l16 = faust_wrap_add(l16, 1)) {
			fRec18[l16] = 0.0;
		}
		for (int l17 = 0; l17 < 2; l17 = faust_wrap_add(l17, 1)) {
			fRec19[l17] = 0.0;
		}
		for (int l18 = 0; l18 < 2; l18 = faust_wrap_add(l18, 1)) {
			fRec16[l18] = 0.0;
		}
		for (int l19 = 0; l19 < 2; l19 = faust_wrap_add(l19, 1)) {
			fRec17[l19] = 0.0;
		}
		for (int l20 = 0; l20 < 2; l20 = faust_wrap_add(l20, 1)) {
			fRec20[l20] = 0.0;
		}
		for (int l21 = 0; l21 < 2; l21 = faust_wrap_add(l21, 1)) {
			fRec21[l21] = 0.0;
		}
		for (int l22 = 0; l22 < 2; l22 = faust_wrap_add(l22, 1)) {
			fRec22[l22] = 0.0;
		}
		for (int l23 = 0; l23 < 2; l23 = faust_wrap_add(l23, 1)) {
			iVec2[l23] = 0;
		}
		for (int l24 = 0; l24 < 2; l24 = faust_wrap_add(l24, 1)) {
			fRec23[l24] = 0.0;
		}
		for (int l25 = 0; l25 < 2; l25 = faust_wrap_add(l25, 1)) {
			iRec0[l25] = 0;
		}
		for (int l26 = 0; l26 < 2; l26 = faust_wrap_add(l26, 1)) {
			fRec1[l26] = 0.0;
		}
		for (int l27 = 0; l27 < 2; l27 = faust_wrap_add(l27, 1)) {
			fVec3[l27] = 0.0;
		}
		for (int l28 = 0; l28 < 2; l28 = faust_wrap_add(l28, 1)) {
			fRec24[l28] = 0.0;
		}
		for (int l29 = 0; l29 < 2; l29 = faust_wrap_add(l29, 1)) {
			fRec27[l29] = 0.0;
		}
		for (int l30 = 0; l30 < 2; l30 = faust_wrap_add(l30, 1)) {
			fRec28[l30] = 0.0;
		}
		for (int l31 = 0; l31 < 2; l31 = faust_wrap_add(l31, 1)) {
			fRec29[l31] = 0.0;
		}
		for (int l32 = 0; l32 < 2; l32 = faust_wrap_add(l32, 1)) {
			fRec30[l32] = 0.0;
		}
		for (int l33 = 0; l33 < 2; l33 = faust_wrap_add(l33, 1)) {
			fRec25[l33] = 0.0;
		}
		for (int l34 = 0; l34 < 2; l34 = faust_wrap_add(l34, 1)) {
			fRec26[l34] = 0.0;
		}
		for (int l35 = 0; l35 < 2; l35 = faust_wrap_add(l35, 1)) {
			fRec31[l35] = 0.0;
		}
		for (int l36 = 0; l36 < 2; l36 = faust_wrap_add(l36, 1)) {
			fRec32[l36] = 0.0;
		}
		for (int l37 = 0; l37 < 2; l37 = faust_wrap_add(l37, 1)) {
			fRec35[l37] = 0.0;
		}
		for (int l38 = 0; l38 < 2; l38 = faust_wrap_add(l38, 1)) {
			fRec36[l38] = 0.0;
		}
		for (int l39 = 0; l39 < 2; l39 = faust_wrap_add(l39, 1)) {
			fRec33[l39] = 0.0;
		}
		for (int l40 = 0; l40 < 2; l40 = faust_wrap_add(l40, 1)) {
			fRec34[l40] = 0.0;
		}
		for (int l41 = 0; l41 < 2; l41 = faust_wrap_add(l41, 1)) {
			fRec37[l41] = 0.0;
		}
		for (int l42 = 0; l42 < 2; l42 = faust_wrap_add(l42, 1)) {
			fRec38[l42] = 0.0;
		}
		for (int l43 = 0; l43 < 2; l43 = faust_wrap_add(l43, 1)) {
			fRec39[l43] = 0.0;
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
	
	virtual Faust1176A* clone() {
		return new Faust1176A(*this);
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openVerticalBox("1176-A");
		ui_interface->openHorizontalBox("Façade");
		ui_interface->declare(&fHslider2, "0", "");
		ui_interface->addHorizontalSlider("Attack", &fHslider2, FAUSTFLOAT(4.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider1, "1", "");
		ui_interface->addHorizontalSlider("Release", &fHslider1, FAUSTFLOAT(4.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider0, "2", "");
		ui_interface->addHorizontalSlider("Input", &fHslider0, FAUSTFLOAT(33.6), FAUSTFLOAT(0.0), FAUSTFLOAT(48.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider3, "3", "");
		ui_interface->addHorizontalSlider("Output", &fHslider3, FAUSTFLOAT(24.0), FAUSTFLOAT(0.0), FAUSTFLOAT(48.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fEntry0, "4", "");
		ui_interface->addNumEntry("Ratio", &fEntry0, FAUSTFLOAT(1.0), FAUSTFLOAT(0.0), FAUSTFLOAT(4.0), FAUSTFLOAT(1.0));
		ui_interface->declare(&fEntry1, "5", "");
		ui_interface->addNumEntry("Meter", &fEntry1, FAUSTFLOAT(1.0), FAUSTFLOAT(0.0), FAUSTFLOAT(2.0), FAUSTFLOAT(1.0));
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("Mètres");
		ui_interface->declare(&fHbargraph2, "0", "");
		ui_interface->declare(&fHbargraph2, "unit", "dB");
		ui_interface->addHorizontalBargraph("Réduction", &fHbargraph2, FAUSTFLOAT(0.0), FAUSTFLOAT(4e+01));
		ui_interface->declare(&fHbargraph1, "1", "");
		ui_interface->declare(&fHbargraph1, "unit", "dBu");
		ui_interface->addHorizontalBargraph("VU sortie", &fHbargraph1, FAUSTFLOAT(-4e+01), FAUSTFLOAT(3e+01));
		ui_interface->declare(&fHbargraph0, "2", "");
		ui_interface->addHorizontalBargraph("Crête sortie", &fHbargraph0, FAUSTFLOAT(-6e+01), FAUSTFLOAT(1e+01));
		ui_interface->closeBox();
		ui_interface->closeBox();
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* input0 = inputs[0];
		FAUSTFLOAT* input1 = inputs[1];
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		double fSlow0 = 48.0 - std::max<double>(0.0, std::min<double>(48.0, static_cast<double>(fHslider0)));
		double fSlow1 = std::pow(1e+01, -(0.0817 * fSlow0 * (0.00708 * fSlow0 + 0.2593)));
		double fSlow2 = static_cast<double>(fEntry0);
		int iSlow3 = fSlow2 >= 3.0;
		int iSlow4 = fSlow2 >= 2.0;
		int iSlow5 = fSlow2 >= 1.0;
		int iSlow6 = fSlow2 >= 4.0;
		double fSlow7 = ((iSlow3) ? ((iSlow6) ? 0.7477 : 0.009794) : ((iSlow4) ? 0.5471 : ((iSlow5) ? 0.7477 : 1.0)));
		double fSlow8 = 1.0 - 0.24472 * fSlow7;
		double fSlow9 = ((iSlow3) ? 1.0 : ((iSlow4) ? 0.9618 : ((iSlow5) ? 0.9145 : 0.7958)));
		double fSlow10 = ((iSlow3) ? ((iSlow6) ? -35.0 : -28.0) : ((iSlow4) ? -29.5 : ((iSlow5) ? -30.9 : -33.3)));
		double fSlow11 = ((iSlow3) ? ((iSlow6) ? 4.0 : 1.7) : ((iSlow4) ? 3.8 : ((iSlow5) ? 3.3 : 8.2)));
		double fSlow12 = 0.5 * fSlow11;
		double fSlow13 = -0.5 * fSlow11;
		double fSlow14 = 0.5 / fSlow11;
		double fSlow15 = fSlow12 - fSlow10;
		double fSlow16 = 0.35 * static_cast<double>(fSlow2 > 3.5);
		double fSlow17 = std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider1)));
		double fSlow18 = fConst12 / ((fSlow17 > 4.0) ? 1.114 * std::pow(0.07170556552962298, 0.3333333333333333 * (fSlow17 + -4.0)) : 2.227 * std::pow(0.5002245172878312, 0.3333333333333333 * (fSlow17 + -1.0)));
		double fSlow19 = std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider2)));
		double fSlow20 = 1.0 - std::exp(-(fConst12 / ((fSlow19 > 4.0) ? 0.0007865 * std::pow(0.11078194532739988, 0.3333333333333333 * (fSlow19 + -4.0)) : 0.001696 * std::pow(0.46373820754716977, 0.3333333333333333 * (fSlow19 + -1.0)))));
		double fSlow21 = 48.0 - std::max<double>(0.0, std::min<double>(48.0, static_cast<double>(fHslider3)));
		double fSlow22 = std::pow(1e+01, -(0.05 * fSlow21 * (0.00708 * fSlow21 + 0.2593)));
		double fSlow23 = static_cast<double>(fEntry1);
		int iSlow24 = fSlow23 < 0.5;
		double fSlow25 = static_cast<double>(iSlow24);
		double fSlow26 = 1.0 - fSlow25;
		double fSlow27 = 2e+01 * static_cast<double>(fSlow23 > 0.5);
		for (int i0 = 0; i0 < count; i0 = faust_wrap_add(i0, 1)) {
			double fTemp0 = static_cast<double>(input0[i0]);
			fVec0[0] = fSlow1;
			fRec6[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, fVec0[1] - fSlow1) + fRec6[1]);
			double fTemp1 = fSlow1 + fRec6[0];
			double fTemp2 = fTemp0 * fTemp1;
			double fTemp3 = 2e+01 * std::log10(std::max<double>(std::fabs(fTemp2), 1e-12));
			double fTemp4 = fTemp3 - fSlow10;
			double fTemp5 = ((fTemp4 > fSlow12) ? fTemp4 : ((fTemp4 > fSlow13) ? fSlow14 * Faust1176A_faustpower2_f(fSlow15 + fTemp3) : 0.0));
			double fTemp6 = static_cast<double>(input1[i0]);
			double fTemp7 = fTemp6 * fTemp1;
			double fTemp8 = 2e+01 * std::log10(std::max<double>(std::fabs(fTemp7), 1e-12));
			double fTemp9 = fTemp8 - fSlow10;
			double fTemp10 = ((fTemp9 > fSlow12) ? fTemp9 : ((fTemp9 > fSlow13) ? fSlow14 * Faust1176A_faustpower2_f(fSlow15 + fTemp8) : 0.0));
			double fTemp11 = std::pow(1e+01, 0.05 * std::max<double>(std::min<double>(fSlow9 * (fTemp5 / (1.0 + 0.0043 * fTemp5)) + fSlow16 * std::max<double>(-8.0 + fTemp5, 0.0), 4e+01), std::min<double>(fSlow9 * (fTemp10 / (1.0 + 0.0043 * fTemp10)) + fSlow16 * std::max<double>(-8.0 + fTemp10, 0.0), 4e+01)));
			double fTemp12 = -1.0 + fTemp11;
			fRec8[0] = ((fTemp12 > 0.12) ? fRec8[1] + fConst15 * (1.0 - fRec8[1]) : fConst14 * fRec8[1]);
			double fTemp13 = -1.0 - fRec7[1] + fTemp11;
			double fTemp14 = ((fTemp12 > fRec7[1]) ? fRec7[1] + fSlow20 * fTemp13 : fRec7[1] + (1.0 - std::exp(-(fSlow18 / (0.02225 + 0.97775 * fRec8[1])))) * fTemp13);
			fRec7[0] = fTemp14;
			double fTemp15 = fTemp14 - fRec9[1];
			fRec9[0] = ((fTemp14 > fRec9[1]) ? fRec9[1] + fConst17 * fTemp15 : fRec9[1] + fConst16 * fTemp15);
			double fTemp16 = fTemp14 - fRec10[1];
			fRec10[0] = ((fTemp14 > fRec10[1]) ? fRec10[1] + fConst19 * fTemp16 : fRec10[1] + fConst18 * fTemp16);
			double fTemp17 = std::log10(std::max<double>(1.0 + std::max<double>(0.0, fSlow8 * fRec7[0] + fSlow7 * (0.04722 * fRec9[0] + 0.1975 * fRec10[0])), 1e-12));
			double fTemp18 = std::pow(1e+01, -fTemp17);
			double fTemp19 = fTemp2 * fTemp18;
			double fTemp20 = 0.0074 - 0.0114 * fTemp17;
			fVec1[0] = fSlow22;
			fRec11[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, fVec1[1] - fSlow22) + fRec11[1]);
			double fTemp21 = fSlow22 + fRec11[0];
			double fTemp22 = fTemp19 * (1.0 + 35.0751873952568 * fTemp19 * fTemp20) * fTemp21;
			double fTemp23 = fTemp22 * (152.96514773326385 + 7.01950092631777 * fTemp22);
			double fTemp24 = fTemp23 / std::pow(1.0 + Faust1176A_faustpower6_f(0.04575172883320045 * std::fabs(fTemp23)), 0.16666666666666666);
			double fTemp25 = fRec4[1] + fConst12 * fTemp24;
			double fTemp26 = Faust1176A_faustpower4_f(4.545454545454546 * fTemp25);
			double fTemp27 = 1.0 + 5.0 * fTemp26;
			double fTemp28 = (fRec4[1] + fConst12 * (fTemp24 - 12.566370614359172 * (fTemp25 + fTemp25 * (fTemp26 - fTemp27) + fRec5[1]))) / (1.0 + fConst20 * fTemp27);
			fRec4[0] = fTemp28;
			double fTemp29 = fTemp28 - fRec4[1];
			fRec5[0] = std::max<double>(-0.011000000000000001, std::min<double>(0.011000000000000001, fRec5[1] + 0.08 * fTemp29 * (1.0 - 90.9090909090909 * fRec5[1] * static_cast<double>((fTemp29 > 0.0) - (fTemp29 < 0.0)))));
			double fTemp30 = fConst0 * fTemp29;
			double fTemp31 = fTemp30 - (fRec12[1] + 0.7849959999999999 * (fConst22 * fRec12[1] + fRec13[1]));
			double fTemp32 = fRec12[1] + fConst21 * fTemp31;
			fRec12[0] = 2.0 * fTemp32 - fRec12[1];
			fRec13[0] = 2.0 * (fRec13[1] + fConst22 * fTemp32) - fRec13[1];
			double fTemp33 = fRec2[1] + fConst9 * (fConst11 * fTemp31 - (fRec2[1] + 0.35999999999999993 * (fConst23 * fRec2[1] + fRec3[1])));
			fRec2[0] = 2.0 * fTemp33 - fRec2[1];
			double fTemp34 = fRec3[1] + fConst23 * fTemp33;
			fRec3[0] = 2.0 * fTemp34 - fRec3[1];
			double fTemp35 = 0.35999999999999993 * fTemp34 - (fRec14[1] + 0.0048080933387088165 * (fConst25 * fRec14[1] + fRec15[1]));
			double fTemp36 = fRec14[1] + fConst24 * fTemp35;
			fRec14[0] = 2.0 * fTemp36 - fRec14[1];
			double fTemp37 = fRec15[1] + fConst25 * fTemp36;
			fRec15[0] = 2.0 * fTemp37 - fRec15[1];
			double fTemp38 = fTemp30 - (fRec18[1] + 0.08999999999999998 * (fConst33 * fRec18[1] + fRec19[1]));
			double fTemp39 = fRec18[1] + fConst32 * fTemp38;
			fRec18[0] = 2.0 * fTemp39 - fRec18[1];
			fRec19[0] = 2.0 * (fRec19[1] + fConst33 * fTemp39) - fRec19[1];
			double fTemp40 = fRec16[1] + fConst29 * (fConst31 * fTemp38 - (fRec16[1] + 0.34928099999999995 * (fConst34 * fRec16[1] + fRec17[1])));
			fRec16[0] = 2.0 * fTemp40 - fRec16[1];
			double fTemp41 = fRec17[1] + fConst34 * fTemp40;
			fRec17[0] = 2.0 * fTemp41 - fRec17[1];
			double fTemp42 = 0.34928099999999995 * fTemp41 - (fRec20[1] + 0.011204693988178074 * (fConst36 * fRec20[1] + fRec21[1]));
			double fTemp43 = fRec20[1] + fConst35 * fTemp42;
			fRec20[0] = 2.0 * fTemp43 - fRec20[1];
			double fTemp44 = fRec21[1] + fConst36 * fTemp43;
			fRec21[0] = 2.0 * fTemp44 - fRec21[1];
			double fTemp45 = fConst5 * ((iConst4) ? fConst27 * fTemp42 + 1.1204693988178072 * fTemp43 + 0.011204693988178074 * fTemp44 : fConst7 * fTemp35 + 1.3626991969948692 * fTemp36 + 0.0048080933387088165 * fTemp37) - fRec22[1];
			fRec22[0] = fRec22[1] + fConst37 * fTemp45;
			iVec2[0] = iSlow24;
			fRec23[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, static_cast<double>(faust_wrap_sub(iVec2[1], iSlow24))) + fRec23[1]);
			double fTemp46 = fSlow26 - fRec23[0];
			double fTemp47 = fSlow25 + fRec23[0];
			double fTemp48 = fConst3 * fTemp45 * fTemp46 + fTemp0 * fTemp47;
			double fTemp49 = std::fabs(fTemp48);
			int iTemp50 = (fTemp49 >= fRec1[1]) | (iRec0[1] >= iConst38);
			iRec0[0] = ((iTemp50) ? 0 : faust_wrap_add(1, iRec0[1]));
			fRec1[0] = ((iTemp50) ? fTemp49 : fRec1[1]);
			fHbargraph0 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(2.2250738585072014e-308, std::max<double>(1e-06, fRec1[0]))));
			double fTemp51 = std::fabs(13.790896225594198 * ((iSlow24) ? fTemp0 : fConst3 * fTemp45));
			fVec3[0] = fTemp51;
			fRec24[0] = fConst39 * (fRec24[1] + std::min<double>(1.7976931348623157e+308, fVec3[1] - fTemp51));
			fHbargraph1 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(1.4339013684482314 * (fTemp51 + fRec24[0]), 1e-12)));
			fHbargraph2 = static_cast<FAUSTFLOAT>(fSlow27 * fTemp17);
			output0[i0] = static_cast<FAUSTFLOAT>(fTemp48);
			double fTemp52 = fTemp7 * fTemp18;
			double fTemp53 = fTemp52 * fTemp21 * (1.0 + 35.0751873952568 * fTemp52 * fTemp20);
			double fTemp54 = fTemp53 * (152.96514773326385 + 7.01950092631777 * fTemp53);
			double fTemp55 = fTemp54 / std::pow(1.0 + Faust1176A_faustpower6_f(0.04575172883320045 * std::fabs(fTemp54)), 0.16666666666666666);
			double fTemp56 = fRec27[1] + fConst12 * fTemp55;
			double fTemp57 = Faust1176A_faustpower4_f(4.545454545454546 * fTemp56);
			double fTemp58 = 1.0 + 5.0 * fTemp57;
			double fTemp59 = (fRec27[1] + fConst12 * (fTemp55 - 12.566370614359172 * (fTemp56 + fTemp56 * (fTemp57 - fTemp58) + fRec28[1]))) / (1.0 + fConst20 * fTemp58);
			fRec27[0] = fTemp59;
			double fTemp60 = fTemp59 - fRec27[1];
			fRec28[0] = std::max<double>(-0.011000000000000001, std::min<double>(0.011000000000000001, fRec28[1] + 0.08 * fTemp60 * (1.0 - 90.9090909090909 * fRec28[1] * static_cast<double>((fTemp60 > 0.0) - (fTemp60 < 0.0)))));
			double fTemp61 = fConst0 * fTemp60;
			double fTemp62 = fTemp61 - (fRec29[1] + 0.7849959999999999 * (fConst22 * fRec29[1] + fRec30[1]));
			double fTemp63 = fRec29[1] + fConst21 * fTemp62;
			fRec29[0] = 2.0 * fTemp63 - fRec29[1];
			fRec30[0] = 2.0 * (fRec30[1] + fConst22 * fTemp63) - fRec30[1];
			double fTemp64 = fRec25[1] + fConst9 * (fConst11 * fTemp62 - (fRec25[1] + 0.35999999999999993 * (fConst23 * fRec25[1] + fRec26[1])));
			fRec25[0] = 2.0 * fTemp64 - fRec25[1];
			double fTemp65 = fRec26[1] + fConst23 * fTemp64;
			fRec26[0] = 2.0 * fTemp65 - fRec26[1];
			double fTemp66 = 0.35999999999999993 * fTemp65 - (fRec31[1] + 0.0048080933387088165 * (fConst25 * fRec31[1] + fRec32[1]));
			double fTemp67 = fRec31[1] + fConst24 * fTemp66;
			fRec31[0] = 2.0 * fTemp67 - fRec31[1];
			double fTemp68 = fRec32[1] + fConst25 * fTemp67;
			fRec32[0] = 2.0 * fTemp68 - fRec32[1];
			double fTemp69 = fTemp61 - (fRec35[1] + 0.08999999999999998 * (fConst33 * fRec35[1] + fRec36[1]));
			double fTemp70 = fRec35[1] + fConst32 * fTemp69;
			fRec35[0] = 2.0 * fTemp70 - fRec35[1];
			fRec36[0] = 2.0 * (fRec36[1] + fConst33 * fTemp70) - fRec36[1];
			double fTemp71 = fRec33[1] + fConst29 * (fConst31 * fTemp69 - (fRec33[1] + 0.34928099999999995 * (fConst34 * fRec33[1] + fRec34[1])));
			fRec33[0] = 2.0 * fTemp71 - fRec33[1];
			double fTemp72 = fRec34[1] + fConst34 * fTemp71;
			fRec34[0] = 2.0 * fTemp72 - fRec34[1];
			double fTemp73 = 0.34928099999999995 * fTemp72 - (fRec37[1] + 0.011204693988178074 * (fConst36 * fRec37[1] + fRec38[1]));
			double fTemp74 = fRec37[1] + fConst35 * fTemp73;
			fRec37[0] = 2.0 * fTemp74 - fRec37[1];
			double fTemp75 = fRec38[1] + fConst36 * fTemp74;
			fRec38[0] = 2.0 * fTemp75 - fRec38[1];
			double fTemp76 = fConst5 * ((iConst4) ? fConst27 * fTemp73 + 1.1204693988178072 * fTemp74 + 0.011204693988178074 * fTemp75 : fConst7 * fTemp66 + 1.3626991969948692 * fTemp67 + 0.0048080933387088165 * fTemp68) - fRec39[1];
			fRec39[0] = fRec39[1] + fConst37 * fTemp76;
			output1[i0] = static_cast<FAUSTFLOAT>(fConst3 * fTemp46 * fTemp76 + fTemp6 * fTemp47);
			fVec0[1] = fVec0[0];
			fRec6[1] = fRec6[0];
			fRec8[1] = fRec8[0];
			fRec7[1] = fRec7[0];
			fRec9[1] = fRec9[0];
			fRec10[1] = fRec10[0];
			fVec1[1] = fVec1[0];
			fRec11[1] = fRec11[0];
			fRec4[1] = fRec4[0];
			fRec5[1] = fRec5[0];
			fRec12[1] = fRec12[0];
			fRec13[1] = fRec13[0];
			fRec2[1] = fRec2[0];
			fRec3[1] = fRec3[0];
			fRec14[1] = fRec14[0];
			fRec15[1] = fRec15[0];
			fRec18[1] = fRec18[0];
			fRec19[1] = fRec19[0];
			fRec16[1] = fRec16[0];
			fRec17[1] = fRec17[0];
			fRec20[1] = fRec20[0];
			fRec21[1] = fRec21[0];
			fRec22[1] = fRec22[0];
			iVec2[1] = iVec2[0];
			fRec23[1] = fRec23[0];
			iRec0[1] = iRec0[0];
			fRec1[1] = fRec1[0];
			fVec3[1] = fVec3[0];
			fRec24[1] = fRec24[0];
			fRec27[1] = fRec27[0];
			fRec28[1] = fRec28[0];
			fRec29[1] = fRec29[0];
			fRec30[1] = fRec30[0];
			fRec25[1] = fRec25[0];
			fRec26[1] = fRec26[0];
			fRec31[1] = fRec31[0];
			fRec32[1] = fRec32[0];
			fRec35[1] = fRec35[0];
			fRec36[1] = fRec36[0];
			fRec33[1] = fRec33[0];
			fRec34[1] = fRec34[0];
			fRec37[1] = fRec37[0];
			fRec38[1] = fRec38[0];
			fRec39[1] = fRec39[0];
		}
	}

};

#endif
