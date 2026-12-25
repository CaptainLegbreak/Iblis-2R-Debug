// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001406B4530();   // 0x00000001406B4530
void* sub_00000001406B7C60(void*);   // 0x00000001406B7C60
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void sub_0000000141684CD0(void*);   // 0x0000000141684CD0

// 0x0000000143F1F690
void sub_0000000143F1F690(void* pArg1)
{
    sub_0000000141684CD0(pArg1);
    if (sub_0000000140336790())
    {
        void* pLocal1 = sub_00000001406B4530();
        if (pLocal1)
        {
            sub_00000001415DE6A0(pLocal1, 2);
            sub_00000001415DE6A0(pLocal1, *(int*)sub_00000001406B7C60(pArg1));
        }
    }
}
