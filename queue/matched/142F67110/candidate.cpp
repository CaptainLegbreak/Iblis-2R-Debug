// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CBFB0;
struct Object_142F66B40;
struct Object_142F68AC0;
struct Object_142F67110;
struct Object_142F67110_1;
struct Object_142F67110_2;
struct Object_142F67110
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};
struct Object_142F67110_1
{
    void* p00;                          // 0x00
};
struct Object_142F67110_2
{
    void* p00;                          // 0x00
};

void* sub_00000001414CBFB0(Object_1414CBFB0*);   // 0x00000001414CBFB0
void* sub_000000014154A390(void*, void*);   // 0x000000014154A390
void* sub_0000000142B16620(void*);   // 0x0000000142B16620
void* sub_0000000142F4AC00(void*);   // 0x0000000142F4AC00
void* sub_0000000142F57640(void*);   // 0x0000000142F57640
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void sub_0000000142F68AC0(Object_142F68AC0*);   // 0x0000000142F68AC0
void* sub_0000000142F6CA00(void*, void*);   // 0x0000000142F6CA00
void sub_0000000142F705B0(void*, void*, void*);   // 0x0000000142F705B0
void* sub_0000000142F706F0(void*);   // 0x0000000142F706F0
void* sub_000000014301F710(void*);   // 0x000000014301F710
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142F67110
void sub_0000000142F67110(Object_142F67110* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142F66B40((Object_142F66B40*)pArg1);
    if (pArg2 >= sub_0000000142B16620(pLocal1))
    {
        return;
    }
    if (sub_0000000142F706F0(&pArg1->n348) < sub_0000000142B16620(pLocal1))
    {
        void* pLocal2 = &pArg1->n348;
        void* pLocal3 = 0;
        sub_0000000142F705B0(pLocal2, sub_0000000142B16620(pLocal1), &pLocal3);
    }
    void* pLocal4 = sub_0000000142F4AC00(sub_000000014301F710(((Object_142F67110_1*)sub_000000014154A390(pLocal1, pArg2))->p00));
    if (pArg3 >= sub_0000000142F57640(pLocal4))
    {
        LogWrite("ModelInstance", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp", 289, "Trying to activate a material set (%zu) that does not exist (on mesh %s)", pArg3, sub_00000001414CBFB0((Object_1414CBFB0*)sub_000000014301F710(((Object_142F67110_1*)sub_000000014154A390(pLocal1, pArg2))->p00)));
        return;
    }
    void* pLocal5 = &pArg1->n348;
    ((Object_142F67110_2*)sub_0000000142F6CA00(pLocal5, pArg2))->p00 = pArg3;
    sub_0000000142F68AC0((Object_142F68AC0*)pArg1);
}
