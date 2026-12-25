// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A803A0;
struct Object_140A803A0
{
    void* _unk0x00[3];
};

void* sub_0000000140A04EC0(void*);   // 0x0000000140A04EC0
void sub_0000000140A052F0(void*);   // 0x0000000140A052F0
void sub_0000000140A09BB0(void*, void*);   // 0x0000000140A09BB0

// 0x0000000140A803A0
void sub_0000000140A803A0(void* pArg1)
{
    Object_140A803A0 tLocal1;
    void* pLocal2 = sub_0000000140A04EC0(&tLocal1);
    sub_0000000140A09BB0(pLocal2, pArg1);
    sub_0000000140A052F0(&tLocal1);
}
