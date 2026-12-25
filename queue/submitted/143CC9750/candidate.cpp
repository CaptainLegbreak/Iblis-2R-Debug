// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD6330;
struct Object_143CD6330
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x58];
};

float sub_0000000143CAD7E0(void*);   // 0x0000000143CAD7E0
bool sub_0000000143CC9620(void*, void*);   // 0x0000000143CC9620
void* sub_0000000143CD6330(Object_143CD6330*);   // 0x0000000143CD6330

// 0x0000000143CC9750
bool sub_0000000143CC9750(void* pArg1, void* pArg2)
{
    Object_143CD6330 tLocal1;
    sub_0000000143CD6330(&tLocal1);
    bool bLocal2 = sub_0000000143CC9620(pArg1, &tLocal1);
    if (bLocal2)
        *(void**)pArg2 = tLocal1.p10;
    bool bLocal3 = bLocal2;
    sub_0000000143CAD7E0(&tLocal1);
    return bLocal3;
}
