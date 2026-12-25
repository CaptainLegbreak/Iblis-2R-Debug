// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC7F40;
struct Object_143CC7F40
{
    char _unk0x00[0xBBD8];
    unsigned char nBBD8;                    // 0xBBD8
    char _unk0xBBD9[0x17];
    void* pBBF0;                            // 0xBBF0
};

void* sub_0000000143CD7190(void*, void*);   // 0x0000000143CD7190

// 0x0000000143CC7F40
void sub_0000000143CC7F40(Object_143CC7F40* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143CD7190(&pArg1->nBBD8, pArg2);
    pArg1->pBBF0 = pArg3;
}
