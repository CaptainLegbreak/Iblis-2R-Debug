// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D3740;
struct Object_1403D3740
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    int n44;                            // 0x44
    int n48;                            // 0x48
};

void* sub_00000001403D38C0(void*, void*, void*, void*);   // 0x00000001403D38C0

// 0x00000001403D3740
void* sub_00000001403D3740(Object_1403D3740* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001403D38C0(pArg1, pArg2, pArg3, pArg4);
    pArg1->n40 = 32;
    pArg1->n44 = 4;
    pArg1->n48 = 0;
    return pArg1;
}
