// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457C5830;
struct Object_1457C5830
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x00000001457C5830
void* sub_00000001457C5830(void* pArg1, Object_1457C5830* pArg2, int nArg3, void* pArg4)
{
    if (pArg2->n28 <= 0 || sub_00000001403975D0(&pArg2->n30))
    {
        pArg2->n28 = nArg3;
        return Erase(&pArg2->n30, pArg4);
    }
}
