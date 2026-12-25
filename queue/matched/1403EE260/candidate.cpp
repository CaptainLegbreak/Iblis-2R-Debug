// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EE260;
struct Object_1403EE260_1;
struct Object_1403EE260_1
{
    char _unk0x00[0x818];
};
struct Object_1403EE260
{
    Object_1403EE260_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001403EAE20(void*, void*, unsigned char);   // 0x00000001403EAE20
void* sub_00000001403EB0A0(void*, void*, void*, unsigned char);   // 0x00000001403EB0A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403EDB70(void*);   // 0x00000001403EDB70

// 0x00000001403EE260
void sub_00000001403EE260(Object_1403EE260* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403EB0A0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001403EAE20(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_00000001403EDB70(pArg1);
}
