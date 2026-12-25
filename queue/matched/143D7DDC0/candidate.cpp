// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D7DDC0;
struct Object_143D7DDC0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1397];
    unsigned char n13C8;                // 0x13C8
};

void sub_0000000143D82450(void*, void*, void*, void*);   // 0x0000000143D82450
void* sub_0000000143D85090(void*);   // 0x0000000143D85090
void* sub_0000000143D85130(void*);   // 0x0000000143D85130

// 0x0000000143D7DDC0
void sub_0000000143D7DDC0(Object_143D7DDC0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143D85130(&pArg1->n30);
    void* pLocal2 = sub_0000000143D85090(&pArg1->n30);
    void* pLocal3 = sub_0000000143D85090(pArg2);
    sub_0000000143D82450(pArg2, pLocal3, pLocal2, pLocal1);
    pArg1->n13C8 = 0;
}
