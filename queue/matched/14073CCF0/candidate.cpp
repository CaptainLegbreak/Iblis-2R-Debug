// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073CCF0;
struct Object_14073CCF0
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x1E];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void sub_0000000140519BB0(void*, void*);   // 0x0000000140519BB0
void sub_0000000140537030();   // 0x0000000140537030
void sub_000000014073C6F0(void*, unsigned char, void*);   // 0x000000014073C6F0
void sub_000000014073C870(void*);   // 0x000000014073C870
bool sub_000000014158EA50();   // 0x000000014158EA50

// 0x000000014073CCF0
void sub_000000014073CCF0(Object_14073CCF0* pArg1, void* pArg2)
{
    sub_0000000140519BB0(pArg1, pArg2);
    if (pArg1->n48)
    {
        void* pLocal1 = sub_000000014037A6E0(pArg2, pArg1->p40);
        long long nLocal2 = (long long)sub_0000000140396220(pLocal1);
        if (!pArg1->n21 && nLocal2 >= 400)
        {
            pArg1->n21 = 1;
            sub_000000014073C870(pArg1);
            if (sub_000000014158EA50())
            {
                sub_0000000140537030();
                if (pArg1->n50)
                {
                    pArg1->n48 = 0;
                    pArg1->n21 = 0;
                    sub_000000014073C6F0(pArg1, 1, pArg2);
                    pArg1->n50 = 0;
                }
            }
        }
    }
}
