// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A2BA00;
struct Object_140A2BA00
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void sub_0000000140A2D3C0(void*, void*);   // 0x0000000140A2D3C0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A2BA00
void sub_0000000140A2BA00(void* pArg1)
{
    Object_140A2BA00* pLocal1 = (Object_140A2BA00*)pArg1;
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = pLocal1;
        pLocal1 = (Object_140A2BA00*)pLocal1->p20;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140A2D3C0(pLocal3, pLocal2);
    }
}
