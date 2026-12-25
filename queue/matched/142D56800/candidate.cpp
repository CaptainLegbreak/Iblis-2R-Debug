// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D56800;
struct Object_142D56800_1;
struct Object_142D56800_2;
struct Object_142D56800
{
    long long _unk0x00[4];
};
struct Object_142D56800_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_142D56800_2
{
    char _unk0x00[0x4628];
    int n4628;                          // 0x4628
    int n462C;                          // 0x462C
    int n4630;                          // 0x4630
};

extern char g_000000014AFCD9B8[];   // 0x000000014AFCD9B8
extern char g_000000014AFCDFF0[];   // 0x000000014AFCDFF0
// iblis: differs only its bytes are used here
bool sub_0000000140388800(void*);   // 0x0000000140388800
void* sub_00000001403888C0(void*);   // 0x00000001403888C0
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7A0(void*);   // 0x000000014106F7A0
bool sub_0000000142D56B60(void*, void*);   // 0x0000000142D56B60
namespace TextureData { 
void Block(void*);   // 0x0000000142D75A50
}

// 0x0000000142D56800
void sub_0000000142D56800(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1;
    if (sub_0000000142D56B60(pArg1, &nLocal1))
    {
        Object_142D56800_1* pLocal2 = (Object_142D56800_1*)((Object_142D56800*)g_000000014AFCDFF0 + nLocal1);
        pLocal2->n00 = nArg2;
        pLocal2->n04 = nArg3;
        if (sub_0000000140388800(&pLocal2->n10))
        {
            if (nArg2 == 1)
            {
                pLocal2->n08 = nArg4 ? ((Object_142D56800_2*)sub_00000001403888C0(&pLocal2->n10))->n4628 : ((Object_142D56800_2*)sub_00000001403888C0(&pLocal2->n10))->n462C;
            }
            else
            {
                if (nArg2 == 2)
                {
                    pLocal2->n08 = ((Object_142D56800_2*)sub_00000001403888C0(&pLocal2->n10))->n4630;
                }
            }
        }
        if (sub_000000014106B240(g_000000014AFCD9B8) && !sub_000000014106F7A0(sub_000000014106B4B0(g_000000014AFCD9B8)))
        {
            TextureData::Block(sub_000000014106B4B0(g_000000014AFCD9B8));
        }
    }
}
