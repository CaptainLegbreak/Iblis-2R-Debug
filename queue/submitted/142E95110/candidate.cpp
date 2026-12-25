// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
void* sub_000000014143F470(void*, void*);   // 0x000000014143F470
int sub_00000001430019C0(void*, void*);   // 0x00000001430019C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142E95110
void sub_0000000142E95110(void*** pArg1, void* pArg2, int* pArg3)
{
    void* pLocal1 = **pArg1;
    void* pLocal2 = sub_000000014033DC20(pArg2);
    *pArg3 = sub_00000001430019C0(pLocal1, pLocal2);
    if (*pArg3 == -1)
    {
        void* pLocal3 = **pArg1;
        void* pLocal4;
        void* pLocal5 = sub_000000014033DC20(sub_0000000141119B50(sub_000000014143DE40(sub_000000014143F470(pLocal3, &pLocal4))));
        void* pLocal6 = sub_000000014033DC20(pArg2);
        LogWrite((char const*)"IK", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp", 983, (char const*)"No bone named '%s' exists in skeleton '%s'. IK will be disabled.", pLocal6, pLocal5);
        sub_00000001412C77D0(&pLocal4);
    }
}
