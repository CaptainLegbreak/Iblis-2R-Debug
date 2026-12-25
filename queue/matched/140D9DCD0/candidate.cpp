// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D9DCD0;
struct Object_140D9DCD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000140DA5000(void*, void*);   // 0x0000000140DA5000
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D9DCD0
void sub_0000000140D9DCD0(void* pArg1, void* pArg2)
{
    Object_140D9DCD0* pLocal1 = (Object_140D9DCD0*)pArg2;
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140DA5000(pLocal3, pLocal1);
        pLocal1 = (Object_140D9DCD0*)pLocal2;
    }
}
