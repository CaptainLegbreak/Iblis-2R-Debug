// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC3030;
struct Object_142CC3030
{
    char _unk0x00[0x470];
    unsigned char n470;                     // 0x470
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90

// 0x0000000142CC3030
void* sub_0000000142CC3030(Object_142CC3030* pArg1)
{
    return *(void**)sub_0000000142CC8F90(&pArg1->n470);
}
