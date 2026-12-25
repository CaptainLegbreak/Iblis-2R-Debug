// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143555320;
struct Object_143555320
{
    void* _unk0x00[3];
};

void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* sub_0000000143533070(void*, void*);   // 0x0000000143533070
void sub_0000000143555380(void*, void*, unsigned char);   // 0x0000000143555380
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143555320
void sub_0000000143555320(void** pArg1, unsigned char nArg2)
{
    void** pLocal1 = pArg1;
    Object_143555320 tLocal2;
    sub_0000000143555380(sub_0000000143531810(sub_0000000143533070(*pLocal1, &tLocal2)), pLocal1, nArg2);
    sub_0000000143530FE0(&tLocal2);
}
