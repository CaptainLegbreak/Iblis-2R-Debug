// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433B85C0;
struct Object_1433B85C0_1;
struct Object_1433B85C0
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_1433B85C0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001433BA3F0(void*, void*);   // 0x00000001433BA3F0
bool sub_00000001433BA730(void*, void*);   // 0x00000001433BA730
void* sub_00000001433BABF0(void*);   // 0x00000001433BABF0
void* sub_00000001433BD370(void*, void*);   // 0x00000001433BD370
void sub_00000001433BD590(void*, void*, void*);   // 0x00000001433BD590

// 0x00000001433B85C0
bool sub_00000001433B85C0(Object_1433B85C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_00000001433BD590(&pArg1->nC8, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_00000001433BA730(&pLocal1, sub_00000001433BD370(&pArg1->nC8, &pLocal2)))
    {
        return false;
    }
    sub_00000001433BA3F0(pArg3, &((Object_1433B85C0_1*)sub_00000001433BABF0(&pLocal1))->n08);
    return true;
}
