// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CDDB0;
struct Object_1434CDDB0_1;
struct Object_1434CDDB0_2;
struct Object_1434CDDB0_3;
struct Object_1434CDDB0_4;
struct Object_1434CE2B0_1;
struct Object_1434CDDB0_4
{
    char _unk0x00[0xE0];
};
struct Object_1434CDDB0_3
{
    char _unk0x00[0xE0];
};
struct Object_1434CDDB0_2
{
    char _unk0x00[0xE0];
};
struct Object_1434CDDB0_1
{
    char _unk0x00[0xE0];
};
struct Object_1434CDDB0
{
    char _unk0x00[0xE0];
};

void* sub_0000000143421A90(void*, void*, void*, void*, void*);   // 0x0000000143421A90
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0
void* sub_0000000143425650(void*, void*);   // 0x0000000143425650
// iblis: differs the result is used here
void* sub_0000000143425680(void*, void*);   // 0x0000000143425680
void* sub_00000001434256B0(void*, void*);   // 0x00000001434256B0
void* sub_00000001434256E0(void*, void*);   // 0x00000001434256E0
void* sub_0000000143425710(void*, void*);   // 0x0000000143425710
char sub_00000001434CDD80(int);   // 0x00000001434CDD80
void sub_00000001434CE2B0(Object_1434CE2B0_1*, void*, int, void*);   // 0x00000001434CE2B0

// 0x00000001434CDDB0
void* sub_00000001434CDDB0(int nArg1, void* pArg2, void* pArg3, int nArg4, int* pArg5)
{
    if (sub_00000001434CDD80(*pArg5))
        return nullptr;
    Object_1434CE2B0_1* pLocal1 = nullptr;
    Object_1434CDDB0 tLocal2;
    Object_1434CDDB0_1 tLocal3;
    Object_1434CDDB0_2 tLocal4;
    Object_1434CDDB0_3 tLocal5;
    Object_1434CDDB0_4 tLocal6;
    switch (nArg1)
    {
    case 0:
        pLocal1 = (Object_1434CE2B0_1*)sub_00000001434256B0(sub_0000000143421A90(&tLocal6, pArg2, nullptr, nullptr, nullptr), pArg5);
        sub_0000000143421FE0(&tLocal6);
        break;
    case 1:
        pLocal1 = (Object_1434CE2B0_1*)sub_0000000143425650(sub_0000000143421A90(&tLocal5, pArg2, nullptr, nullptr, nullptr), pArg5);
        sub_0000000143421FE0(&tLocal5);
        break;
    case 2:
        pLocal1 = (Object_1434CE2B0_1*)sub_0000000143425680(sub_0000000143421A90(&tLocal4, pArg2, nullptr, nullptr, nullptr), pArg5);
        sub_0000000143421FE0(&tLocal4);
        break;
    case 3:
        pLocal1 = (Object_1434CE2B0_1*)sub_00000001434256E0(sub_0000000143421A90(&tLocal3, pArg2, nullptr, nullptr, nullptr), pArg5);
        sub_0000000143421FE0(&tLocal3);
        break;
    case 4:
        pLocal1 = (Object_1434CE2B0_1*)sub_0000000143425710(sub_0000000143421A90(&tLocal2, pArg2, nullptr, nullptr, nullptr), pArg5);
        sub_0000000143421FE0(&tLocal2);
        break;
    default:
        *pArg5 = 1;
    }
    if (sub_00000001434CDD80(*pArg5))
        return nullptr;
    if (!pLocal1)
    {
        *pArg5 = 7;
        return nullptr;
    }
    Object_1434CE2B0_1* pLocal7 = pLocal1;
    if (pArg3)
        sub_00000001434CE2B0(pLocal7, pArg3, nArg4, pArg5);
    return pLocal7;
}
