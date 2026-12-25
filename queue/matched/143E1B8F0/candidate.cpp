// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_143E1B8F0;
struct Object_143E1B8F0_1;
struct Object_143E1C0C0;
struct Object_143E1B8F0_1
{
    char _unk0x00[0x18];
};
struct Object_143E1B8F0
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014033A9C0(void*);   // 0x000000014033A9C0
void* sub_0000000140F67290(void*);   // 0x0000000140F67290
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_0000000143E19A60(void*, void*, void*);   // 0x0000000143E19A60
bool sub_0000000143E1B090(void*, void*);   // 0x0000000143E1B090
void* sub_0000000143E1B350(void*);   // 0x0000000143E1B350
void* sub_0000000143E1B3E0(void*);   // 0x0000000143E1B3E0
void sub_0000000143E1C0C0(Object_143E1C0C0*, unsigned char, int, void*, void*);   // 0x0000000143E1C0C0
void* sub_0000000143E1DE90(void*, void*);   // 0x0000000143E1DE90
void* sub_0000000143E1E160(void*);   // 0x0000000143E1E160
void* sub_0000000143E1E350(void*, void*);   // 0x0000000143E1E350
void* sub_0000000143E1E520(void*);   // 0x0000000143E1E520
int sub_0000000143E1E540(void*);   // 0x0000000143E1E540
void* sub_0000000143E1E560(void*);   // 0x0000000143E1E560
void* sub_0000000143E1F580(void*);   // 0x0000000143E1F580

// 0x0000000143E1B8F0
void sub_0000000143E1B8F0(Object_143E1C0C0* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        LogWrite((char const*)"HttpProxy", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\D2ClientSdk\\D2RServicesConnectionService.cpp", 336, (char const*)"Perform Error: %d", sub_0000000143CC3240((Object_143CC3240*)(&pArg2)));
        Object_143E1C0C0* pLocal1 = pArg1;
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)"Internal error", (unsigned long long)sub_0000000140335370(&nLocal3));
        Object_143E1B8F0 tLocal4;
        sub_0000000140F67290(&tLocal4);
        sub_0000000143E1C0C0(pLocal1, 0, 500, &tLocal4, &tLocal2);
        sub_000000014033A9C0(&tLocal4);
        FreeBuffer(tLocal2);
        return;
    }
    Object_143E1B8F0_1 tLocal5;
    sub_0000000140F67290(&tLocal5);
    void* pLocal6 = sub_0000000143E1E520(pArg3);
    void* pLocal7;
    sub_0000000143E1DE90(pLocal6, &pLocal7);
    void* pLocal8;
    sub_0000000143E1E350(pLocal6, &pLocal8);
    for (; sub_0000000143E1B090(&pLocal7, &pLocal8); sub_0000000143E1B3E0(&pLocal7))
    {
        void* pLocal9 = sub_0000000143E1B350(&pLocal7);
        void* pLocal10 = sub_0000000143E1F580(pLocal9);
        void* pLocal11 = sub_0000000143E1E560(pLocal9);
        sub_0000000143E19A60(&tLocal5, pLocal11, pLocal10);
    }
    Object_143E1C0C0* pLocal12 = pArg1;
    void* pLocal13 = sub_0000000143E1E160(pArg3);
    int nLocal14 = sub_0000000143E1E540(pArg3);
    sub_0000000143E1C0C0(pLocal12, 1, nLocal14, &tLocal5, pLocal13);
    sub_000000014033A9C0(&tLocal5);
}
