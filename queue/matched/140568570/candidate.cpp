// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403D4670;
struct Object_140569220_2;
struct Object_14056A120;
struct Object_14056A8F0;
struct Object_14056B730_5;
struct Object_142951180;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142995050;
struct UNIT;
struct Object_140568570;
struct Object_140568570_1;
struct Object_140568570_2;
struct Object_140568570
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};
struct Object_140568570_1
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};
struct Object_140568570_2
{
    long long _unk0x00[5];
};

extern char g_0000000145C30203[];   // 0x0000000145C30203
extern char g_0000000145C30330[];   // 0x0000000145C30330
extern char g_0000000149967600[];   // 0x0000000149967600
extern int g_0000000149DCCDB0;   // 0x0000000149DCCDB0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140562D30(int, int);   // 0x0000000140562D30
void sub_0000000140569220(Object_140569220_2*, void*, void*);   // 0x0000000140569220
void sub_0000000140569C70(void*, void*, void*);   // 0x0000000140569C70
void sub_000000014056A120(Object_14056A120*, void*, void*);   // 0x000000014056A120
void sub_000000014056A8F0(Object_14056A8F0*, void*, void*);   // 0x000000014056A8F0
void sub_000000014056AD30(void*, void*);   // 0x000000014056AD30
void sub_000000014056ADD0(void*, UNIT*);   // 0x000000014056ADD0
void sub_000000014056AEA0(void*, UNIT*, void*);   // 0x000000014056AEA0
void sub_000000014056B730(Object_14056B730_5*, void*, void*);   // 0x000000014056B730
void sub_000000014056BC50(void*, UNIT*, void*);   // 0x000000014056BC50
unsigned char sub_000000014056C370(void*);   // 0x000000014056C370
int sub_000000014056C3F0(int);   // 0x000000014056C3F0
bool sub_000000014056C660(int*, int, void**);   // 0x000000014056C660
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014294E5E0(void*, void*, ...);   // 0x000000014294E5E0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142951180(void*, Object_142951180*, void*, void*, int, int);   // 0x0000000142951180
void* sub_000000014298EB80();   // 0x000000014298EB80
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_0000000142996440();   // 0x0000000142996440
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650

// 0x0000000140568570
bool sub_0000000140568570(Object_140568570* pArg1)
{
    unsigned char nLocal1 = 1;
    if (pArg1->n04 == 5)
    {
        return false;
    }
    int nLocal2 = sub_000000014056C3F0(pArg1->n04);
    void* pLocal3 = 0;
    if (pArg1->n14 != -1 && nLocal2 != 6)
    {
        pLocal3 = pArg1->n18 ? sub_000000014039C7B0(pArg1->n14, nLocal2) : sub_000000014039C750(pArg1->n14, nLocal2);
    }
    float fLocal4 = 450.0f;
    float fLocal5 = 400.0f;
    float fLocal6 = 250.0f;
    void* pLocal7;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 450.0f, 400.0f), 4);
    void* pLocal9;
    void* pLocal8 = sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f);
    void* pLocal11;
    void* pLocal10 = sub_00000001403D4670((Object_1403D4670*)(&pLocal11), ((Object_140568570_1*)sub_000000014298EB80())->f08 - 450.0f, 350.0f);
    sub_0000000142994F80((Object_142994F80*)pLocal10, 4, (Object_142994F80_1*)pLocal8);
    Object_140568570_2 tLocal12;
    InlineString16(&tLocal12);
    int nLocal13 = pArg1->n00;
    int nLocal14 = pArg1->n14;
    void* pLocal15 = c_str(&pArg1->n20);
    sub_00000001404109E0(&tLocal12, (void*)"%s Unit Info - %s (%u)##%u", pArg1->n18 ? (void*)"Client" : (void*)g_0000000145C30203, pLocal15, nLocal14, nLocal13);
    sub_0000000142991060(c_str(&tLocal12), &nLocal1, 0xC0100);
    sub_0000000142996380(-250.0f);
    void* pLocal16 = 0;
    if (!pArg1->n18)
    {
        if (pArg1->n14 != -1)
        {
            pLocal16 = sub_0000000140562D30(pArg1->n14, nLocal2);
        }
        if (!pLocal3)
        {
            sub_000000014294E2D0((void*)"Client Unit not found for id %u", pArg1->n14);
            if (pArg1->n14 != -1)
            {
                sub_000000014294E2D0((void*)"Using server data, limited information available");
                if (!sub_0000000140B15E90(pLocal16, (void*)"UnitIsValid", -1))
                {
                    sub_0000000142995CA0(0, g_0000000149DCCDB0);
                    sub_000000014294E2D0((void*)"Unit does not exist anymore on server");
                    sub_0000000142995E00(1);
                }
                sub_0000000142996440();
                sub_0000000142994530();
                unsigned char nLocal17 = nLocal1;
                FreeBuffer(*(Buffer*)(&tLocal12));
                return *(bool*)&nLocal17;
            }
        }
    }
    else
    {
        if (pLocal3)
        {
            sub_000000014294E2D0((void*)"Client only unit, limited information available");
        }
        else
        {
            sub_000000014294E2D0((void*)"Client only unit no longer exists, extremely limited information available");
        }
    }
    void* pLocal18;
    if (sub_000000014294EC40((void*)"+", sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 0.0f, 0.0f)))
    {
        sub_000000014056C370(pArg1);
    }
    if (sub_0000000142999650(0))
    {
        sub_0000000142997730((void*)"Opens a new Unit Inspector window for this same unit");
    }
    int nLocal19 = pArg1->n14;
    void* pLocal20 = c_str(&pArg1->n70);
    sub_000000014294E2D0((void*)"%s (%u)", pLocal20, nLocal19);
    sub_000000014294E5E0((void*)"Excel Index", (void*)"%d", pArg1->n10);
    sub_000000014294E5E0((void*)"Excel Name", (void*)"%s", c_str(&pArg1->n20));
    sub_000000014294E5E0((void*)"Class Name", (void*)"%s", c_str(&pArg1->n48));
    int nLocal21 = ((int*)g_0000000145C30330)[pArg1->n04];
    if (nLocal21 < 1)
    {
        sub_0000000142996440();
        sub_0000000142994530();
        unsigned char nLocal22 = nLocal1;
        FreeBuffer(*(Buffer*)(&tLocal12));
        return *(bool*)&nLocal22;
    }
    if (pArg1->n08 != 9 && pArg1->n0C == -1)
    {
        int nLocal23 = 0;
        for (; nLocal23 < nLocal21; ++nLocal23)
        {
            if (pArg1->n08 == ((int*)((void*)((long long*)g_0000000149967600)[pArg1->n04]))[nLocal23])
            {
                pArg1->n0C = nLocal23;
                break;
            }
        }
    }
    if (pArg1->n0C == -1)
    {
        pArg1->n0C = 0;
    }
    sub_0000000142951180((void*)"Mode", (Object_142951180*)(&pArg1->n0C), (void*)sub_000000014056C660, (void*)((long long*)g_0000000149967600)[pArg1->n04], nLocal21, -1);
    pArg1->n08 = ((int*)((void*)((long long*)g_0000000149967600)[pArg1->n04]))[pArg1->n0C];
    if (pArg1->n08 == 9)
    {
        sub_0000000142996440();
        sub_0000000142994530();
        unsigned char nLocal24 = nLocal1;
        FreeBuffer(*(Buffer*)(&tLocal12));
        return *(bool*)&nLocal24;
    }
    switch (pArg1->n08)
    {
    case 0:
        sub_000000014056AD30(pArg1, pLocal3);
        break;
    case 1:
        sub_0000000140569220((Object_140569220_2*)pArg1, pLocal3, pLocal16);
        break;
    case 2:
        sub_0000000140569C70(pArg1, pLocal3, pLocal16);
        break;
    case 3:
        sub_000000014056A120((Object_14056A120*)pArg1, pLocal3, pLocal16);
        break;
    case 4:
        sub_000000014056A8F0((Object_14056A8F0*)pArg1, pLocal3, pLocal16);
        break;
    case 5:
        sub_000000014056ADD0(pArg1, (UNIT*)pLocal3);
        break;
    case 6:
        sub_000000014056AEA0(pArg1, (UNIT*)pLocal3, pLocal16);
        break;
    case 7:
        sub_000000014056B730((Object_14056B730_5*)pArg1, pLocal3, pLocal16);
        break;
    case 8:
        sub_000000014056BC50(pArg1, (UNIT*)pLocal3, pLocal16);
    }
    sub_0000000142996440();
    sub_0000000142994530();
    unsigned char nLocal25 = nLocal1;
    FreeBuffer(*(Buffer*)(&tLocal12));
    return *(bool*)&nLocal25;
}
