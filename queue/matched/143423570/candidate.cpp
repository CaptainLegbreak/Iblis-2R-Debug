// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B079988[];   // 0x000000014B079988
extern void* g_000000014B0799B8;   // 0x000000014B0799B8
extern void* g_000000014B0799C0;   // 0x000000014B0799C0
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
char sub_0000000143421720(int);   // 0x0000000143421720
void sub_0000000143422A10(void*, void*, char);   // 0x0000000143422A10
void* sub_00000001434232A0(void*, int);   // 0x00000001434232A0
bool sub_0000000143423870();   // 0x0000000143423870
void sub_0000000143423950(void*);   // 0x0000000143423950
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void* sub_00000001434253A0(void*);   // 0x00000001434253A0
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
int sub_0000000143453C70(void*, void*, int, void*);   // 0x0000000143453C70
int sub_0000000143453CC0(void*, void*, int, void*);   // 0x0000000143453CC0
void* sub_000000014345B150();   // 0x000000014345B150
unsigned long long sub_0000000145343720(void*, void*, void*, void*);   // 0x0000000145343720
// iblis: differs eight bytes of the result are used here
void* sub_0000000145343A30(void*, void*);   // 0x0000000145343A30
void* sub_0000000145343B10(void*, void*, void*, void*);   // 0x0000000145343B10
void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0
int sub_0000000145344170(void*);   // 0x0000000145344170
unsigned char sub_00000001453442D0(char*, char*);   // 0x00000001453442D0

// 0x0000000143423570
void* sub_0000000143423570(void* pArg1, int* pArg2)
{
    void* pLocal1;
    sub_0000000143424F60(&pLocal1, g_000000014B079988);
    char cLocal2 = 0;
    if (!pArg1)
    {
        pArg1 = sub_000000014345B150();
        cLocal2 = 1;
    }
    char szLocal3[512];
    if (cLocal2)
        sub_0000000143453CC0(pArg1, szLocal3, 511, pArg2);
    else
        sub_0000000143453C70(pArg1, szLocal3, 511, pArg2);
    szLocal3[511] = 0;
    if (sub_0000000143421720(*pArg2))
    {
        void* pLocal4 = g_000000014B0799C0;
        sub_0000000143424FD0(&pLocal1);
        return pLocal4;
    }
    if (!g_000000014B0799B8)
    {
        g_000000014B0799B8 = (void*)sub_0000000145343720((void*)sub_0000000145344170, (void*)sub_00000001453442D0, nullptr, pArg2);
        if (sub_0000000143421720(*pArg2))
        {
            void* pLocal5 = g_000000014B0799C0;
            sub_0000000143424FD0(&pLocal1);
            return pLocal5;
        }
        sub_0000000145343A30(g_000000014B0799B8, (void*)sub_0000000143423950);
        sub_0000000143434BB0(5, (void*)sub_0000000143423870);
    }
    void* pLocal6 = sub_0000000145343CA0(g_000000014B0799B8, szLocal3);
    if (!pLocal6)
    {
        void* pLocal7 = sub_00000001433D7BB0((void*)224);
        pLocal6 = pLocal7 ? sub_00000001434232A0(pLocal7, 0) : nullptr;
        if (!pLocal6)
        {
            *pArg2 = 7;
            void* pLocal8 = g_000000014B0799C0;
            sub_0000000143424FD0(&pLocal1);
            return pLocal8;
        }
        sub_0000000143422A10(pLocal6, szLocal3, 0);
        void* pLocal9 = sub_00000001434253A0(pLocal6);
        void* pLocal10 = g_000000014B0799B8;
        sub_0000000145343B10(pLocal10, pLocal9, pLocal6, pArg2);
        if (sub_0000000143421720(*pArg2))
        {
            void* pLocal11 = g_000000014B0799C0;
            sub_0000000143424FD0(&pLocal1);
            return pLocal11;
        }
    }
    g_000000014B0799C0 = pLocal6;
    void* pLocal12 = g_000000014B0799C0;
    sub_0000000143424FD0(&pLocal1);
    return pLocal12;
}
