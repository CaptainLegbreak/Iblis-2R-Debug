// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140469D90;
struct Object_14046A290;
struct Object_14046B4E0;
struct Object_14046B990;
struct Object_14046B990
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x20];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
};

extern char g_0000000149D46FE0[];   // 0x0000000149D46FE0
void sub_0000000140469D90(Object_140469D90*, int);   // 0x0000000140469D90
void DLIGHTMAP_AddBlendedAreaLight(void*);   // 0x000000014046A780
void sub_000000014046AEB0(Object_14046A290*);   // 0x000000014046AEB0
void sub_000000014046B4E0(Object_14046B4E0*);   // 0x000000014046B4E0
void* sub_000000014046D060(void*);   // 0x000000014046D060

// 0x000000014046B990
void sub_000000014046B990(Object_14046B990* pArg1, int nArg2)
{
    if (!pArg1->n0C && nArg2 > 1)
    {
        DLIGHTMAP_AddBlendedAreaLight(pArg1);
        return;
    }
    if (pArg1->n0C == 2)
    {
        if (!pArg1->n30)
        {
            if (!pArg1->p38)
            {
                pArg1->p38 = sub_000000014046D060(g_0000000149D46FE0);
            }
            sub_000000014046AEB0((Object_14046A290*)pArg1);
        }
        sub_000000014046B4E0((Object_14046B4E0*)pArg1);
        return;
    }
    sub_0000000140469D90((Object_140469D90*)pArg1, nArg2);
}
