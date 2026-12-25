// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418AFAC0;
struct Object_1418AFAC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000141823600(void*);   // 0x0000000141823600
void* sub_00000001418A5440(void*);   // 0x00000001418A5440
void sub_00000001418AFB90(void*);   // 0x00000001418AFB90
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001418B1A60(void*);   // 0x00000001418B1A60

// 0x00000001418AFAC0
void* sub_00000001418AFAC0(Object_1418AFAC0* pArg1)
{
    sub_0000000141823600(&pArg1->n00);
    sub_00000001418B1A60(&pArg1->n10);
    VectorConstructorIterator(&pArg1->n30, 40, 4, (void(*)(void*))sub_00000001418A5440);
    sub_00000001418AFB90(pArg1);
    return pArg1;
}
