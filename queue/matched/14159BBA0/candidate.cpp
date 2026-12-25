// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033E540;
struct Object_14039A230;
struct Object_14069E330;
struct Object_1408F4A50;
struct Object_14159B370;
struct Object_14159BFF0_1;
struct Object_1415A2ED0;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_142A47E70;
struct Object_14159BBA0;
struct Object_14159BBA0_1;
struct Object_14159BBA0_2;
struct Object_14159BBA0_3;
struct Object_14159BBA0_4;
struct Object_14159BBA0_5;
struct Object_14159BBA0_6;
struct Object_14159BBA0_7;
struct Object_14159BBA0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0xB];
    int n64;                            // 0x64
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x11F];
};
struct Object_14159BBA0_1
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_14159BBA0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14159BBA0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14159BBA0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14159BBA0_5
{
    void* p00;                          // 0x00
};
struct Object_14159BBA0_6
{
    int n00;                            // 0x00
};
struct Object_14159BBA0_7
{
    long long _unk0x00[2];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern void* g_0000000145C83470;   // 0x0000000145C83470
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_0000000140451970();   // 0x0000000140451970
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
int sub_00000001408F4A50(Object_1408F4A50*, int);   // 0x00000001408F4A50
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_000000014158F810();   // 0x000000014158F810
void* sub_000000014159B370(Object_14159B370*, int);   // 0x000000014159B370
void* sub_000000014159BFF0(void*, void*, Object_14159BFF0_1*);   // 0x000000014159BFF0
void* sub_000000014159E560(void*, void*);   // 0x000000014159E560
void* sub_00000001415A2ED0(Object_1415A2ED0*);   // 0x00000001415A2ED0
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
void* sub_00000001416D2A00(void*, void*, float, void*);   // 0x00000001416D2A00
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x000000014159BBA0
void* sub_000000014159BBA0(Object_14159BBA0_1* pArg1, void* pArg2, int nArg3)
{
    Object_14159BBA0 tLocal1;
    tLocal1.p10 = pArg1->pD0;
    GetRect((Object_1415B0990*)tLocal1.p10, (Object_1415B0990_2*)(&tLocal1.n58));
    Object_14159BBA0_2* pLocal2 = (Object_14159BBA0_2*)sub_000000014159B370((Object_14159B370*)pArg1, nArg3);
    if (!sub_00000001403975D0(&pLocal2->n00))
    {
        sub_000000014159BFF0(pArg1, &tLocal1.nB0, (Object_14159BFF0_1*)pLocal2);
        tLocal1.p18 = pArg1->pD0;
        void* pLocal3 = sub_000000014159E560(tLocal1.p18, (void*)"MessageText");
        if (pLocal3)
        {
            if (GetRenderingToHD())
            {
                tLocal1.p20 = sub_000000014158F810();
                int nLocal4 = sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451970());
                int nLocal5 = sub_00000001408F4A50((Object_1408F4A50*)tLocal1.p20, nLocal4);
                ((Object_14159BBA0_3*)sub_00000001415A2ED0((Object_1415A2ED0*)pLocal3))->n04 = nLocal5;
            }
            Object_14159BBA0_5 tLocal9 = {};
            void* pLocal6 = sub_000000014033E540((Object_14033E540*)(&tLocal1.nB0), g_0000000145C83470, 0);
            int nLocal7 = sub_00000001416D0C20(13);
            if (pLocal6 != (void*)-1)
            {
                tLocal1.n00 = ((Object_14159BBA0_4*)sub_000000014069E3F0(pLocal3, &tLocal1.n68))->n08;
                tLocal1.n04 = 0x7FFFFFFF;
                float fLocal8 = sub_000000014069E380((Object_14069E330*)pArg1);
                tLocal1.p28 = sub_00000001415A2ED0((Object_1415A2ED0*)pLocal3);
                tLocal1.p30 = c_str(substr((Object_14039A230*)(&tLocal1.nB0), &tLocal1.n88, 0, pLocal6));
                tLocal1.p38 = sub_00000001416D2A00(tLocal1.p30, tLocal1.p28, fLocal8, &tLocal1);
                tLocal9.p00 = tLocal1.p38;
                FreeBuffer(*(Buffer*)(&tLocal1.n88));
            }
            else
            {
                tLocal1.n08 = ((Object_14159BBA0_4*)sub_000000014069E3F0(pLocal3, &tLocal1.n78))->n08;
                tLocal1.n0C = 0x7FFFFFFF;
                float fLocal10 = sub_000000014069E380((Object_14069E330*)pArg1);
                tLocal1.p40 = sub_00000001415A2ED0((Object_1415A2ED0*)pLocal3);
                tLocal1.p48 = c_str(&tLocal1.nB0);
                tLocal1.p50 = sub_00000001416D2A00(tLocal1.p48, tLocal1.p40, fLocal10, &tLocal1.n08);
                tLocal9.p00 = tLocal1.p50;
            }
            sub_00000001416D0C20(nLocal7);
            int nLocal11 = (int)((float)(*(int*)((char*)&tLocal9 + 4)) / sub_000000014069E380((Object_14069E330*)pArg1));
            tLocal1.n64 = ((Object_14159BBA0_6*)sub_00000001403BE2E0(&tLocal1.n64, &nLocal11))->n00;
        }
        ((Inner_141321170*)(&tLocal1.nB0))->Inner_141321170::~Inner_141321170();
    }
    *(Object_14159BBA0_7*)pArg2 = *(Object_14159BBA0_7*)(&tLocal1.n58);
    return pArg2;
}
