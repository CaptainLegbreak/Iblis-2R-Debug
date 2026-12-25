// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F984E0;
struct Object_140F984E0
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
};

void sub_0000000140F98770(void*);   // 0x0000000140F98770
void sub_0000000140F98A10(void*);   // 0x0000000140F98A10
void sub_00000001416007A0(void*);   // 0x00000001416007A0

// 0x0000000140F984E0
void sub_0000000140F984E0(Object_140F984E0* pArg1)
{
    sub_00000001416007A0(pArg1->p178);
    sub_0000000140F98770(pArg1);
    sub_0000000140F98A10(pArg1);
}
