// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140381B70;
struct Object_140381B70
{
    void* _unk0x00[4];
};

bool sub_000000014037A630(void*, void*);   // 0x000000014037A630
void* sub_00000001403818A0(void*, void*, void*);   // 0x00000001403818A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403889B0(void*);   // 0x00000001403889B0
void* sub_0000000140388C10(void*);   // 0x0000000140388C10

// 0x0000000140381B70
void sub_0000000140381B70(void* pArg1, void* pArg2, void* pArg3)
{
    for (; sub_000000014037A630(pArg2, pArg3); sub_0000000140388C10(pArg2))
    {
        Object_140381B70 tLocal1;
        sub_00000001403818A0(pArg1, &tLocal1, sub_00000001403889B0(pArg2));
    }
}
