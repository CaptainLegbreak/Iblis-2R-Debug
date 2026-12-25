// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410FF3A0;
struct Object_1410FF3A0
{
    char _unk0x00;
};

void* sub_00000001406D77E0(void*);   // 0x00000001406D77E0
void* sub_00000001410C7AA0(void*, void*, void*, void*, void*, void*);   // 0x00000001410C7AA0
void* sub_00000001410DBBE0(void*);   // 0x00000001410DBBE0
void* sub_00000001410DC140(void*);   // 0x00000001410DC140
void* sub_00000001410DC7B0(void*);   // 0x00000001410DC7B0

// 0x00000001410FF3A0
void* sub_00000001410FF3A0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1410FF3A0 tLocal1 = {};
    void* pLocal2 = sub_00000001410DBBE0(pArg1);
    void* pLocal3 = sub_00000001410DC7B0(pArg1);
    void* pLocal4 = sub_00000001406D77E0(pArg1);
    void* pLocal5 = sub_00000001410DC140(pArg1);
    sub_00000001410C7AA0(&tLocal1, pArg2, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg2;
}
