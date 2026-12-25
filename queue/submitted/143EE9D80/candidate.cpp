// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE9D80;
struct Object_143EEE4C0;
struct Object_143EE9D80
{
    char _unk0x00[0x1A0];
    void* p1A0;                             // 0x1A0
};

void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void* GetRect(void*, void*);   // 0x00000001415B0990
void* sub_00000001416A3630(void*);   // 0x00000001416A3630
void* sub_0000000143EEAF10(void*);   // 0x0000000143EEAF10
void* sub_0000000143EEE4C0(Object_143EEE4C0*);   // 0x0000000143EEE4C0

// 0x0000000143EE9D80
void* sub_0000000143EE9D80(Object_143EE9D80* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416A3630(pArg1->p1A0);
    if (pLocal1)
    {
        Object_143EEE4C0* pLocal2 = (Object_143EEE4C0*)sub_0000000143EEAF10(pLocal1);
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000143EEE4C0(pLocal2);
            if (pLocal3)
            {
                GetRect(pLocal3, pArg2);
                return pArg2;
            }
        }
    }
    sub_000000014040D610(pArg2, 0, 0, 0, 0);
    return pArg2;
}
