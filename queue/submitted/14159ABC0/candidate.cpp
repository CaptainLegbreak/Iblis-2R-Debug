// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159ABC0;
struct Object_14159ABC0_1;
struct Object_14159ABC0_1
{
    char _unk0x00[0x90];
};
struct Object_14159ABC0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int sub_000000014158F900();   // 0x000000014158F900
// iblis: differs the result is used here
bool sub_000000014158F9C0();   // 0x000000014158F9C0
bool sub_000000014159ACA0(void*);   // 0x000000014159ACA0
void sub_00000001416858A0(void*, void*);   // 0x00000001416858A0

// 0x000000014159ABC0
void sub_000000014159ABC0(void* pArg1, Object_14159ABC0* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg2->n88;
    Object_14159ABC0_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"RightMouseButtonDown", (void*)20)) && (sub_000000014158F9C0() || sub_00000001404032B0(5)))
        bLocal1 = sub_000000014159ACA0(pArg1);
    if (bLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001416858A0(pArg1, pArg2);
}
