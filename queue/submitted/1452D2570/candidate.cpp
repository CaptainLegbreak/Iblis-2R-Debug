// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1452D2570)(void*, void*, int, void*);
struct Buffer;
struct Object_1452D2570;
struct Object_1452D2570_1;
struct Object_1452D2570_1
{
    char _unk0x00[0x28];
};
struct Object_1452D2570
{
    char _unk0x00[0x18];
    Fn_1452D2570** p18;                     // 0x18
    char _unk0x20[0xB0];
    int nD0;                                // 0xD0
    char _unk0xD4[0xCC];
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0x28];
    void* p1D0;                             // 0x1D0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* sub_00000001419A0DB0(void*, void*);   // 0x00000001419A0DB0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143D09470(void*, void*);   // 0x0000000143D09470
void* sub_00000001452D4150(void*, void*);   // 0x00000001452D4150
void* sub_00000001452D5EE0(void*, void*);   // 0x00000001452D5EE0
void* sub_00000001452D9440(void*, void*);   // 0x00000001452D9440

// 0x00000001452D2570
void sub_00000001452D2570(Object_1452D2570* pArg1, int nArg2)
{
    if (pArg1->p1D0)
    {
        LogWrite((char const*)"PingClientImpl", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 274, (char const*)"ScheduleFetchIps, Failure to schedule ping ip fetch, queryTask was running as %llu", pArg1->p1D0);
        return;
    }
    void* pLocal1 = (void*)sub_0000000143794CB0();
    void* pLocal2 = (void*)(long long)nArg2;
    void* pLocal3 = pArg1->p1A0;
    if (!pLocal2)
    {
        void* pLocal4 = sub_00000001403622E0((void*)(long long)pArg1->nD0);
        void* pLocal5 = sub_00000001419A0DB0(pArg1->p1A0, pLocal4);
        pLocal3 = pLocal5;
        if (sub_0000000143D09470(pLocal3, pLocal1))
        {
            void* pLocal6 = sub_0000000140419150(pLocal3, pLocal1);
            pLocal2 = sub_0000000140396220(pLocal6);
        }
        else
            pLocal3 = pLocal1;
    }
    else
    {
        void* pLocal7 = sub_00000001403622E0(pLocal2);
        void* pLocal8 = sub_00000001419A0DB0(pLocal1, pLocal7);
        pLocal3 = pLocal8;
    }
    Buffer tLocal9;
    LogWrite((char const*)"PingClientImpl", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 299, (char const*)"ScheduleFetchIps, running in %llu(ms) at `%s`", pLocal2, sub_000000014033DC20(sub_00000001452D4150(&tLocal9, pLocal3)));
    FreeBuffer(tLocal9);
    Fn_1452D2570** pLocal10 = pArg1->p18;
    Fn_1452D2570 pLocal11 = **pArg1->p18;
    Object_1452D2570_1 tLocal12;
    void* pLocal13;
    sub_00000001452D5EE0(&tLocal12, *(void**)sub_00000001452D9440(&pLocal13, pArg1));
    Buffer tLocal14;
    unsigned char nLocal15;
    sub_00000001403353E0(&tLocal14, (void const*)"PingClientPullIps", (unsigned long long)sub_0000000140335370(&nLocal15));
    pArg1->p1D0 = pLocal11(pLocal10, &tLocal14, (int)pLocal2, &tLocal12);
    FreeBuffer(tLocal14);
    sub_0000000140356920(&tLocal12);
}
