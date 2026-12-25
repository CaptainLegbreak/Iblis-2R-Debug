// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14315BC00;
struct Object_143199B90;
struct Object_1431B2E90;
struct Object_1431B8510_2;
struct Object_1431DAAC0;
struct Object_1431DE9B0;
struct Object_1431DE9B0_1;
struct Object_1431DE9B0_2;
struct Object_1431DE9B0_3;
struct Object_1431DE9B0_4;
struct Object_1431DE9B0_5;
struct Object_1431DE9B0
{
    char _unk0x00[0x1E9];
    unsigned char n1E9;                 // 0x1E9
    char _unk0x1EA[0x17];
    E8 n201;                            // 0x201
};
struct Object_1431DE9B0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x157];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x17];
    unsigned char n180;                 // 0x180
};
struct Object_1431DE9B0_2
{
    int n00;                            // 0x00
};
struct Object_1431DE9B0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1431DE9B0_4
{
    int n00;                            // 0x00
};
struct Object_1431DE9B0_5
{
    int n00;                            // 0x00
};

bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void* sub_0000000143166620(void*);   // 0x0000000143166620
void* sub_00000001431670E0(void*);   // 0x00000001431670E0
void* sub_0000000143167160(void*);   // 0x0000000143167160
void sub_0000000143199B90(Object_143199B90*, void*, void*, int, int, int);   // 0x0000000143199B90
void sub_00000001431B2E90(void*, void*, Object_1431B2E90*, void*, unsigned int, int);   // 0x00000001431B2E90
void sub_00000001431B8510(Object_1431B8510_2*, int, int, void*);   // 0x00000001431B8510
bool sub_00000001431DAAC0(Object_1431DAAC0*, unsigned char);   // 0x00000001431DAAC0

// 0x00000001431DE9B0
bool sub_00000001431DE9B0(Object_1431DE9B0_1* pArg1, void* pArg2)
{
    Object_1431DE9B0* pLocal1 = (Object_1431DE9B0*)pArg2;
    unsigned char nLocal2 = (unsigned char)sub_00000001431DAAC0((Object_1431DAAC0*)pLocal1, 1);
    unsigned char nLocal3 = pLocal1->n201 == (E8)1 ? true : false;
    if (nLocal3)
    {
        if (pLocal1->n1E9 || sub_000000014315BC00((Object_14315BC00*)pLocal1))
        {
            int nLocal5;
            sub_00000001431B8510((Object_1431B8510_2*)pArg1, ((Object_1431DE9B0_2*)sub_0000000143166620(&nLocal5))->n00, 28, &((Object_1431DE9B0_3*)(&pArg1->n10))->n00);
        }
        sub_00000001431B2E90(pArg1, (void*)"Popcorn matrices", (Object_1431B2E90*)(&pArg1->n180), &pArg1->n168, 64, 280);
    }
    if (nLocal2)
    {
        int nLocal6;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn AlphaThreshold UVScaleOffset", &pArg1->n168, ((Object_1431DE9B0_4*)sub_00000001431670E0(&nLocal6))->n00, 34, 244);
        int nLocal7;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn AlphaThreshold cursor", &pArg1->n168, ((Object_1431DE9B0_5*)sub_0000000143167160(&nLocal7))->n00, 32, 248);
    }
    return true;
}
