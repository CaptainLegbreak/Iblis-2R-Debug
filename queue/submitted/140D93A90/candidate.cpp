// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D93A90;
struct Object_140D93A90_1;
struct Object_140D93A90
{
    void* p00;                          // 0x00
};
struct Object_140D93A90_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000140D97250(void*, void*);   // 0x0000000140D97250
void sub_0000000140D972E0(void*, void*);   // 0x0000000140D972E0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D93A90
void sub_0000000140D93A90(void* pArg1, Object_140D93A90* pArg2)
{
    Object_140D93A90_1* pLocal1 = (Object_140D93A90_1*)pArg2->p00;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140D972E0(pLocal3, pLocal1);
        pLocal1 = (Object_140D93A90_1*)pLocal2;
    }
    void* pLocal4 = sub_0000000141A00380();
    sub_0000000140D97250(pLocal4, pArg2);
}
