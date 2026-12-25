// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143145910;
struct Object_143145910
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1A57];
    unsigned char n1A58;                    // 0x1A58
    char _unk0x1A59[0x8F];
    void* p1AE8;                            // 0x1AE8
    int n1AF0;                              // 0x1AF0
    float f1AF4;                            // 0x1AF4
    float f1AF8;                            // 0x1AF8
    float f1AFC;                            // 0x1AFC
    float f1B00;                            // 0x1B00
    int n1B04;                              // 0x1B04
    unsigned char n1B08;                    // 0x1B08
    char _unk0x1B09[0x7];
    unsigned char n1B10;                    // 0x1B10
};

void* sub_00000001403449C0(void*, unsigned char);   // 0x00000001403449C0
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000141631FD0(void*, void*);   // 0x0000000141631FD0
void* sub_0000000143057B20(void*);   // 0x0000000143057B20
void* sub_00000001431456D0(void*);   // 0x00000001431456D0

// 0x0000000143145910
void* sub_0000000143145910(Object_143145910* pArg1)
{
    sub_00000001431456D0(&pArg1->n00);
    sub_0000000143057B20(&pArg1->n1A58);
    pArg1->p1AE8 = nullptr;
    pArg1->n1AF0 = 0;
    pArg1->f1AF4 = 0.0f;
    pArg1->f1AF8 = 0.0f;
    pArg1->f1AFC = 0.0f;
    pArg1->f1B00 = 0.0f;
    pArg1->n1B04 = 0;
    void* pLocal1 = &pArg1->n1B08;
    sub_00000001403449C0(pLocal1, 0);
    void* pLocal2 = &pArg1->n1B10;
    sub_0000000141631FD0(pLocal2, nullptr);
    return pArg1;
}
