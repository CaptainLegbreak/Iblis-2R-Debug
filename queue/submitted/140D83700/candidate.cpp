// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InactiveItemStrc;
struct D2InactiveItemStrc
{
    void* p00;                          // 0x00
};

int sub_0000000140D83370(void*, void*);   // 0x0000000140D83370
// iblis: differs the types here are placeholders, and the code is the same
void SUNITINACTIVE_RestoreItem(void*, void*, void*);   // 0x0000000140D833C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D85E30(void*, void*);   // 0x0000000140D85E30
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D83700
void sub_0000000140D83700(void* pArg1, void* pArg2, D2InactiveItemStrc* pArg3)
{
    while (pArg3)
    {
        void* pLocal1 = pArg3->p00;
        if (sub_0000000140D83370(pArg1, pArg3))
        {
            SUNITINACTIVE_RestoreItem(pArg1, pArg2, pArg3);
        }
        void* pLocal2 = sub_0000000141A00380();
        sub_0000000140D85E30(pLocal2, pArg3);
        pArg3 = (D2InactiveItemStrc*)pLocal1;
    }
}
