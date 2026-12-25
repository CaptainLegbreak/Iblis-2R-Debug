// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140470450;
struct Object_140470520;
struct Object_140470520
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_0000000140470450(Object_140470450*, void*, void*);   // 0x0000000140470450
void* sub_0000000140472B30(void*);   // 0x0000000140472B30

// 0x0000000140470520
void* sub_0000000140470520(Object_140470520* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140472B30(pArg4);
    void* pLocal3 = sub_0000000140472B30(pArg3);
    sub_0000000140470450((Object_140470450*)pLocal1, pLocal3, pLocal2);
    return pArg1;
}
