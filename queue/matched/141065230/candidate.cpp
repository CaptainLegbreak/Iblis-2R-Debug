// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141065230;
struct Object_141065680;
struct Object_141065230
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7E8F];
    unsigned char n7EC8;                    // 0x7EC8
    char _unk0x7EC9[0x7BE7];
    unsigned char nFAB0;                    // 0xFAB0
    char _unk0xFAB1[0x187];
    void* pFC38;                            // 0xFC38
    void* pFC40;                            // 0xFC40
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001410622F0(void*);   // 0x00000001410622F0
void* sub_0000000141062C20(void*);   // 0x0000000141062C20
void* sub_0000000141065510(void*);   // 0x0000000141065510
void* sub_00000001410655F0(void*);   // 0x00000001410655F0
void* sub_0000000141065680(Object_141065680*);   // 0x0000000141065680

// 0x0000000141065230
void* sub_0000000141065230(Object_141065230* pArg1)
{
    pArg1->n00 = 0;
    sub_00000001410655F0(&pArg1->n08);
    sub_0000000141062C20(&pArg1->n28);
    VectorConstructorIterator(&pArg1->n38, 216, 150, (void(*)(void*))sub_0000000141065510);
    VectorConstructorIterator(&pArg1->n7EC8, 488, 65, (void(*)(void*))sub_0000000141065680);
    sub_00000001410622F0(&pArg1->nFAB0);
    pArg1->pFC38 = nullptr;
    pArg1->pFC40 = nullptr;
    return pArg1;
}
