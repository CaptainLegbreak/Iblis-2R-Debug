// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A6A6A0;
struct Object_140DF8EE0;
struct Object_140DF8EE0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140A09B00(void*);   // 0x0000000140A09B00
void* sub_0000000140A6A660();   // 0x0000000140A6A660
void sub_0000000140A6A6A0(Object_140A6A6A0*);   // 0x0000000140A6A6A0
void* sub_0000000140DFEA00(void*, void*, void*);   // 0x0000000140DFEA00

// 0x0000000140DF8EE0
void* sub_0000000140DF8EE0(Object_140DF8EE0* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000140DFEA00(pLocal1, sub_0000000140A6A660(), (void*)sub_0000000140A6A6A0);
    return sub_0000000140A09B00(&pArg1->n08);
}
