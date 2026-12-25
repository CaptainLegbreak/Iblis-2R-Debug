// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C98890;
struct Object_142C98890
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x817];
    unsigned char n820;                     // 0x820
    char _unk0x821[0x81F];
    unsigned char n1040;                    // 0x1040
    char _unk0x1041[0x2F];
    unsigned char n1070;                    // 0x1070
    char _unk0x1071[0x47];
    int n10B8;                              // 0x10B8
    int n10BC;                              // 0x10BC
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142C84520(void*);   // 0x0000000142C84520
void* sub_0000000142C863D0(void*);   // 0x0000000142C863D0
void* sub_0000000142C86400(void*);   // 0x0000000142C86400
void* sub_0000000143285A90(void*);   // 0x0000000143285A90

// 0x0000000142C98890
void* sub_0000000142C98890(Object_142C98890* pArg1)
{
    sub_0000000142C86400(&pArg1->n08);
    sub_0000000142C863D0(&pArg1->n820);
    VectorConstructorIterator(&pArg1->n1040, 16, 3, (void(*)(void*))sub_0000000142C84520);
    sub_0000000143285A90(&pArg1->n1070);
    pArg1->n10B8 = 0;
    pArg1->n10BC = 3;
    return pArg1;
}
