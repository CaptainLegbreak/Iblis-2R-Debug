// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416E5600;
struct Object_1416E5600_1;
struct Object_1416E5600_1
{
    char _unk0x00[0x2640];
};
struct Object_1416E5600
{
    Object_1416E5600_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001416DB770(void*, void*, unsigned char);   // 0x00000001416DB770
void* sub_00000001416DBD00(void*, void*, void*, unsigned char);   // 0x00000001416DBD00
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001416E3E40(void*);   // 0x00000001416E3E40

// 0x00000001416E5600
void sub_00000001416E5600(Object_1416E5600* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001416DBD00(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001416DB770(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_00000001416E3E40(pArg1);
}
