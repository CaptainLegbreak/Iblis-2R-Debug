// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CB9740;
struct Object_143CB9740_1;
struct Object_143CB9740_1
{
    char _unk0x00[0x38];
};
struct Object_143CB9740
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014047E950(void*, void*);   // 0x000000014047E950
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CBA230(void*, void*, unsigned char);   // 0x0000000143CBA230
void sub_0000000143CBA7F0(void*);   // 0x0000000143CBA7F0
bool sub_0000000143CBFFB0(void*, void*);   // 0x0000000143CBFFB0
void* sub_0000000143CC0690(void*);   // 0x0000000143CC0690
void* sub_0000000143CC0740(void*);   // 0x0000000143CC0740
void sub_0000000143CC1A20(void*, void*, void*);   // 0x0000000143CC1A20
void* sub_0000000143CC3FF0(void*, void*);   // 0x0000000143CC3FF0
void* sub_0000000143CC4A40(void*, void*);   // 0x0000000143CC4A40
void* sub_0000000143CC6720(void*);   // 0x0000000143CC6720
void* sub_0000000143CC68A0(void*);   // 0x0000000143CC68A0
void* sub_00000001453CD920(void*);   // 0x00000001453CD920
void sub_00000001453CD970(void*);   // 0x00000001453CD970

// 0x0000000143CB9740
void sub_0000000143CB9740(Object_143CB9740* pArg1, void* pArg2, void* pArg3)
{
    LogWrite((char const*)"s_genericResourceHeader", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientGenericResourceService.cpp", 103, (char const*)"Received push from d2r-services");
    void* pLocal1 = sub_0000000143CC6720(pArg2);
    void* pLocal2;
    sub_0000000143CC3FF0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000143CC4A40(pLocal1, &pLocal3);
    for (; sub_0000000143CBFFB0(&pLocal2, &pLocal3); sub_0000000143CC0740(&pLocal2))
    {
        void* pLocal4 = sub_0000000143CC0690(&pLocal2);
        void* pLocal5 = &pArg1->n20;
        sub_000000014047E950(pLocal5, sub_0000000143CC68A0(pLocal4));
        sub_0000000143CBA230(pArg1, pLocal4, 1);
    }
    sub_0000000143CBA7F0(pArg1);
    Object_143CB9740_1 tLocal6;
    sub_00000001453CD920(&tLocal6);
    void* pLocal7;
    sub_0000000143CB8920(&pLocal7);
    sub_0000000143CC1A20(pArg3, &pLocal7, &tLocal6);
    sub_00000001453CD970(&tLocal6);
}
