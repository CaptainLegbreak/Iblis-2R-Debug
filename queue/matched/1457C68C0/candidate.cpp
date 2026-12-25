// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457C68C0;
struct Object_1457C68C0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

void* sub_0000000140B94760(void*);   // 0x0000000140B94760
void* sub_00000001457C6930(void*, void*);   // 0x00000001457C6930
void* sub_00000001457C6C90(int, void*);   // 0x00000001457C6C90

// 0x00000001457C68C0
void* sub_00000001457C68C0(Object_1457C68C0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001457C6930(sub_0000000140B94760(&pArg1->n04), pArg3);
    int nLocal2 = pArg1->n00;
    return sub_00000001457C6C90(nLocal2, pLocal1);
}
