// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F2AF0;
struct Object_1419F2AF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001419EE5C0(void*, void*);   // 0x00000001419EE5C0
bool sub_00000001419EEB00(void*, void*);   // 0x00000001419EEB00
void* sub_00000001419EEE50(void*);   // 0x00000001419EEE50
void* sub_00000001419EFE70(void*, void*);   // 0x00000001419EFE70
void sub_00000001419F2690(void*);   // 0x00000001419F2690

// 0x00000001419F2AF0
void* sub_00000001419F2AF0(Object_1419F2AF0* pArg1, void* pArg2, void* pArg3, Object_1419F2AF0* pArg4)
{
    if (pArg3 == pArg1->p08 && pArg4 == pArg1)
    {
        sub_00000001419F2690(pArg1);
        sub_00000001419EE5C0(pArg2, pArg1->p08);
        return pArg2;
    }
    else
    {
        while (sub_00000001419EEB00(&pArg3, &pArg4))
        {
            void* pLocal1 = pArg3;
            sub_00000001419EEE50(&pLocal1);
            sub_00000001419EFE70(pArg1, pArg3);
            pArg3 = pLocal1;
        }
        sub_00000001419EE5C0(pArg2, pArg3);
        return pArg2;
    }
}
