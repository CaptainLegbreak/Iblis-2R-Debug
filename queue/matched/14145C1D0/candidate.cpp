// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405723A0;
struct Object_14145C1D0;
struct Object_14145C1D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xED97];
    unsigned char nEDA0;                // 0xEDA0
    char _unk0xEDA1[0x12F];
    unsigned char nEED0;                // 0xEED0
};

struct Object_1412F19A0
{
    ~Object_1412F19A0();   // 0x000000014145C230
    void* _unk0x00[1];
};
void sub_00000001405723A0(Object_1405723A0*);   // 0x00000001405723A0
void sub_000000014145C190(void*);   // 0x000000014145C190

// 0x000000014145C1D0
void sub_000000014145C1D0(Object_14145C1D0* pArg1)
{
    ((Object_1412F19A0*)(&pArg1->nEED0))->Object_1412F19A0::~Object_1412F19A0();
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->nEDA0));
    sub_000000014145C190(&pArg1->n08);
}
