// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CBFB0;
struct Object_142F66F60;
struct Object_142F66F60_1;
struct Object_142F66F60_1
{
    char _unk0x00[0xC];
};
struct Object_142F66F60
{
    char _unk0x00;
};

int sub_0000000140367200(void*, void*);   // 0x0000000140367200
void* sub_00000001414CBFB0(Object_1414CBFB0*);   // 0x00000001414CBFB0
void* sub_000000014154A390(void*, void*);   // 0x000000014154A390
void* sub_0000000142B16620(void*);   // 0x0000000142B16620
void* sub_0000000142F4AC00(void*);   // 0x0000000142F4AC00
void* sub_0000000142F66B40(void*);   // 0x0000000142F66B40
void sub_0000000142F67110(void*, void*, void*);   // 0x0000000142F67110
void* sub_0000000142F6AE00(void*, void*, int);   // 0x0000000142F6AE00
void* sub_0000000142F6B220(void*, void*);   // 0x0000000142F6B220
void* sub_0000000142F6F160(void*);   // 0x0000000142F6F160
void* sub_0000000142F6F4E0(void*);   // 0x0000000142F6F4E0
void* sub_000000014301F710(void*);   // 0x000000014301F710
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142F66F60
void sub_0000000142F66F60(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142F66B40(pArg1);
    if (pArg2 >= sub_0000000142B16620(pLocal1))
        return;
    void* pLocal2 = sub_0000000142F4AC00(sub_000000014301F710(*(void**)sub_000000014154A390(pLocal1, pArg2)));
    Object_142F66F60 tLocal3 = {};
    int nLocal4 = sub_0000000140367200(&tLocal3, pArg3);
    int nLocal5;
    int nLocal6 = *(int*)sub_0000000142F6B220(&nLocal5, &nLocal4);
    int nLocal7 = nLocal6;
    void* pLocal8 = sub_0000000142F6F4E0(pLocal2);
    void* pLocal9 = sub_0000000142F6F160(pLocal2);
    Object_142F66F60_1* pLocal10 = (Object_142F66F60_1*)sub_0000000142F6AE00(pLocal9, pLocal8, nLocal7);
    if ((void*)pLocal10 != (void*)sub_0000000142F6F4E0(pLocal2))
    {
        long long nLocal11 = pLocal10 - (Object_142F66F60_1*)sub_0000000142F6F160(pLocal2);
        sub_0000000142F67110(pArg1, pArg2, (void*)nLocal11);
        return;
    }
    LogWrite((char const*)"ModelInstance", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp", 267, (char const*)"Trying to activate a material set (%s) that does not exist (on mesh %s)", pArg3, sub_00000001414CBFB0((Object_1414CBFB0*)sub_000000014301F710(*(void**)sub_000000014154A390(pLocal1, pArg2))));
}
