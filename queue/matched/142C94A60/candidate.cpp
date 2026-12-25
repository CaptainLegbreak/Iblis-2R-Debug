// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C94A60;
struct Object_142C94A60
{
    void* p00;                          // 0x00
};

void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590

// 0x0000000142C94A60
void* sub_0000000142C94A60(Object_142C94A60* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    sub_0000000142EF4E30(pArg2, -1, (char const*)pArg3);
    void* pLocal1 = sub_0000000142EF8B50();
    sub_0000000142EF9590(pLocal1, pArg2, pArg3, 0, 0);
    return pArg1;
}
