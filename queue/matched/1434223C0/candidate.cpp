// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434223C0;
struct Object_1434223C0
{
    char _unk0x00[0xE0];
};

extern char g_00000001481D8542[];   // 0x00000001481D8542
void* sub_0000000143421A90(void*, void*, void*, void*, void*);   // 0x0000000143421A90
void* sub_0000000143421F70(void*, void*);   // 0x0000000143421F70
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0
void* sub_0000000143422300();   // 0x0000000143422300
void sub_0000000143422A10(void*, void*, char);   // 0x0000000143422A10

// 0x00000001434223C0
void* sub_00000001434223C0(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        Object_1434223C0 tLocal1;
        sub_0000000143421A90(&tLocal1, g_00000001481D8542, nullptr, nullptr, nullptr);
        sub_0000000143422A10(&tLocal1, pArg2, 0);
        sub_0000000143421F70(pArg1, &tLocal1);
        sub_0000000143421FE0(&tLocal1);
        return pArg1;
    }
    else
    {
        sub_0000000143421F70(pArg1, sub_0000000143422300());
        return pArg1;
    }
}
