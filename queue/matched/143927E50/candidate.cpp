// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143927E50;
struct Object_143927E50
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000143926370(void*, int);   // 0x0000000143926370
int sub_00000001439276C0(int*, int);   // 0x00000001439276C0
int sub_0000000143927850(void*);   // 0x0000000143927850

// 0x0000000143927E50
void sub_0000000143927E50(Object_143927E50* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143926370(pArg2, sub_00000001439276C0((int*)(&pArg1->n08), 0));
    sub_0000000143926370(pArg2, sub_0000000143927850(&pArg1->n08));
}
