/*  Konputagailuen Arkitektura - Informatika Ingeniaritza (IF - EHU)
    OpenMP laborategia - PROIEKTUA

    defineth.h
    multzohitz eta funth fitxategietan erabiltzen diren konstanteak eta datu-egiturak
**********************************************************************************/


// konstanteak

#define EMAX        170000	// osagai kopuru (hitz) maximoa
#define MULTZOKOPMAX 200	// multzo kopuru maximoa
#define ALDAKOP     50		// hitzu bakoitzaren aldagai kopurua
#define DELTA1      0.005	// konbergentzia: zentroideen aldaketa minimoa
#define DELTA2      0.0000001	// konbergentzia: sailkapena (cvi)
#define ITMAX       10000	// konbergentzia: iterazio kopuru maximoa
#define ALORRA      24
#define MEDKNN      10

extern int  multzokop;		// simulazioaren iterazio bakoitzeko multzo kopurua


// datu-egiturak

struct multzoinfo 		// multzoei buruzko informazioa
{
  int  osagaiak[EMAX]; 		// osagaiak
  int  kop;       		// osagai kopurua
};


struct analisia   		// alorren analisiaren emaitzak
{
  float  mmax, mmin;           	// medianaren maximoa eta minimoa alor bakoitzerako
  int    multzomax, multzomin;  	// maximoa eta minimoa duten multzoak
};

struct medoide {
	double dist;
	int pos;
};

struct unesco {
    int lerroa;
    char izena[32];
};
