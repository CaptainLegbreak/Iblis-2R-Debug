// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14040DFB0;
struct Object_14050B130;
struct Object_14050B300;
struct Object_1407BC9C0;
struct Object_1415B02A0_1;
struct Object_141614940;
struct Object_143ED40E0;
struct Object_143ED4C10;
struct Object_143ED5BA0;
struct Object_143ED9550;
struct Object_143ED9550_1;
struct Object_143ED1E90;
struct Object_143ED1E90_1;
struct Object_143ED1E90_2;
struct Object_143ED1E90_3;
struct Object_143ED1E90
{
    char _unk0x00[0x170];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x1F];
    void* p190;                         // 0x190
    char _unk0x198[0x50];
    unsigned short n1E8;                // 0x1E8
    char _unk0x1EA[0x2];
    int n1EC;                           // 0x1EC
};
struct Object_143ED1E90_1
{
    void* _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_143ED1E90_2
{
    void* _unk0x00[5];
    int n28;                            // 0x28
    int _unk0x2C;
    void* _unk0x30[20];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    void* _unk0xD8[12];
    int _unk0x138;
    void* p13C;                         // 0x13C
    int _unk0x144;
    void* _unk0x148[35];
};
#pragma pack(pop)
struct Object_143ED1E90_3
{
    void* p00;                          // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014040DFB0(Object_14040DFB0*);   // 0x000000014040DFB0
void* sub_000000014050AED0(void*);   // 0x000000014050AED0
int sub_000000014050B130(Object_14050B130*);   // 0x000000014050B130
unsigned short sub_000000014050B300(Object_14050B300*);   // 0x000000014050B300
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
void* sub_0000000140861D70(void*, void*);   // 0x0000000140861D70
bool GetRenderingToHD();   // 0x000000014158F0B0
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void* sub_0000000141614940(Object_141614940*, void*);   // 0x0000000141614940
void sub_0000000143ED3260(void*, void*, void*);   // 0x0000000143ED3260
void sub_0000000143ED40E0(Object_143ED40E0*, void*, void*);   // 0x0000000143ED40E0
void sub_0000000143ED4C10(Object_143ED4C10*, void*);   // 0x0000000143ED4C10
void sub_0000000143ED4DB0(void*);   // 0x0000000143ED4DB0
void sub_0000000143ED5BA0(Object_143ED5BA0*);   // 0x0000000143ED5BA0
void* sub_0000000143ED69C0(void*, void*, void*, void*);   // 0x0000000143ED69C0
void sub_0000000143ED9550(Object_143ED9550*, Object_143ED9550_1*);   // 0x0000000143ED9550

// 0x0000000143ED1E90
void sub_0000000143ED1E90(Object_143ED1E90* pArg1)
{
    void* pLocal1 = sub_000000014050AED0(0);
    pArg1->n1E8 = sub_000000014050B300((Object_14050B300*)pLocal1);
    pArg1->n1EC = sub_000000014050B130((Object_14050B130*)pLocal1);
    unsigned short aLocal8[8] = { 0xFFFF };
    pLocal1 = sub_000000014050AED0(pLocal1);
    int nLocal2 = 0;
    while (pLocal1)
    {
        void* pLocal3 = pArg1->p190;
        void* pLocal4 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal3, nLocal2);
        if (pLocal4)
        {
            sub_0000000143ED3260(pArg1, pLocal4, pLocal1);
            sub_0000000143ED40E0((Object_143ED40E0*)pArg1, pLocal4, pLocal1);
            Object_143ED1E90_1 tLocal5;
            sub_0000000141614940((Object_141614940*)pLocal4, sub_0000000140861D70(&tLocal5, pLocal1));
            FreeBuffer(*(Buffer*)(&tLocal5));
            Object_143ED1E90_2 tLocal6;
            sub_000000014040DFB0((Object_14040DFB0*)(&tLocal6));
            tLocal6.nD0 = 0;
            void* pLocal7;
            tLocal6.p13C = ((Object_143ED1E90_3*)sub_0000000143ED69C0(pArg1, &pLocal7, pLocal4, &pArg1->n170))->p00;
            tLocal6.n28 = 0;
            sub_0000000143ED9550((Object_143ED9550*)pLocal4, (Object_143ED9550_1*)(&tLocal6));
        }
        aLocal8[nLocal2] = sub_000000014050B300((Object_14050B300*)pLocal1);
        pLocal1 = sub_000000014050AED0(pLocal1);
        ++nLocal2;
    }
    sub_0000000143ED4C10((Object_143ED4C10*)pArg1, aLocal8);
    if (GetRenderingToHD())
    {
        sub_0000000143ED4DB0(pArg1);
    }
    sub_0000000143ED5BA0((Object_143ED5BA0*)pArg1);
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
