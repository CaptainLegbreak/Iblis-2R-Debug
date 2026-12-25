// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF6070;
struct Object_143DF6070
{
    void* _unk0x00[2];
};

void* sub_0000000143CFF900(void*);   // 0x0000000143CFF900
void sub_0000000143DEB3B0(void*, void*);   // 0x0000000143DEB3B0
void* sub_0000000143DF5ED0(void*, void*, void*);   // 0x0000000143DF5ED0
void* sub_0000000143DF6840(void*);   // 0x0000000143DF6840
void* sub_0000000143DF7A60(void*);   // 0x0000000143DF7A60
void* sub_0000000143DF7F10(void*);   // 0x0000000143DF7F10

// 0x0000000143DF6070
void* sub_0000000143DF6070(void* pArg1, void* pArg2)
{
    sub_0000000143DEB3B0(pArg1, sub_0000000143DF7F10(pArg2));
    Object_143DF6070 tLocal1;
    sub_0000000143DF5ED0(&tLocal1, sub_0000000143DF6840(sub_0000000143DF7A60(pArg2)), nullptr);
    sub_0000000143CFF900(pArg1);
    return pArg1;
}
