// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140477AC0;
struct Object_1406F2AF0;
struct Object_1406F2AF0_1;
struct Object_1406F2AF0_1
{
    void* _unk0x00[10];
};
struct Object_1406F2AF0
{
    void* _unk0x00[6];
};
struct Object_140477AC0
{
    char _unk0x00[0x70];
};

extern char g_0000000145C7AB85[];   // 0x0000000145C7AB85
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_00000001403A8980(void*);   // 0x00000001403A8980
bool sub_00000001403C6A90(void*, void*);   // 0x00000001403C6A90
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void* sub_00000001403D3740(void*, void*, void*, void*);   // 0x00000001403D3740
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4C90(void*);   // 0x00000001403D4C90
void* sub_00000001403DC300(void*);   // 0x00000001403DC300
void sub_00000001404772D0(void*);   // 0x00000001404772D0
bool sub_0000000140477AC0(Object_140477AC0*);   // 0x0000000140477AC0
void* sub_0000000140477B50(void*);   // 0x0000000140477B50
void* sub_0000000140641D70(void*);   // 0x0000000140641D70
void* sub_0000000140642760();   // 0x0000000140642760
void sub_00000001406F2C60(void*, void*);   // 0x00000001406F2C60

// 0x00000001406F2AF0
void* sub_00000001406F2AF0(void* pArg1)
{
    void* pLocal1 = sub_00000001403A8980(sub_0000000140642760());
    void* pLocal2 = sub_0000000140641D70(pLocal1);
    Object_140477AC0 tLocal3;
    sub_00000001406F2C60(&tLocal3, pLocal2);
    if (!sub_0000000140477AC0(&tLocal3))
    {
        unsigned char nLocal4;
        sub_00000001403353E0(pArg1, (void const*)g_0000000145C7AB85, (unsigned long long)sub_0000000140335370(&nLocal4));
        sub_00000001404772D0(&tLocal3);
        return pArg1;
    }
    Object_1406F2AF0 tLocal5;
    sub_00000001403D3010(&tLocal5, nullptr, (void*)256);
    Object_1406F2AF0_1 tLocal6;
    sub_00000001403D3740(&tLocal6, &tLocal5, nullptr, (void*)32);
    void* pLocal7 = sub_0000000140477B50(&tLocal3);
    sub_00000001403C6A90(pLocal7, &tLocal6);
    unsigned char nLocal8;
    void* pLocal9 = sub_0000000140335370(&nLocal8);
    void* pLocal10 = sub_00000001403DC300(&tLocal5);
    sub_00000001403353E0(pArg1, (void const*)pLocal10, (unsigned long long)pLocal9);
    sub_00000001403D4C90(&tLocal6);
    sub_00000001403D4C60(&tLocal5);
    sub_00000001404772D0(&tLocal3);
    return pArg1;
}
