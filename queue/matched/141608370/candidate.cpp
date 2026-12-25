// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141608170;
struct Object_141608E00;
struct Object_141608370;
struct Object_141608370
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0xBEA];
    unsigned char n1143;                // 0x1143
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
unsigned char sub_0000000141608170(Object_141608170*, void*);   // 0x0000000141608170
void sub_0000000141608E00(Object_141608E00*);   // 0x0000000141608E00
int sub_000000014160CF50(void*);   // 0x000000014160CF50
void* sub_000000014160D090(void*, void*, void*);   // 0x000000014160D090

// 0x0000000141608370
void sub_0000000141608370(Object_141608370* pArg1)
{
    unsigned char nLocal1 = sub_0000000141608170((Object_141608170*)pArg1, c_str(&pArg1->n558));
    if (nLocal1)
    {
        sub_0000000141608E00((Object_141608E00*)pArg1);
        return;
    }
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)sub_000000014160CF50(&pArg1->n1143);
    void* pLocal3 = c_str(sub_00000001408F4AF0(pArg1));
    sub_000000014160D090(&pArg1->n1143, pLocal3, pLocal2);
}
