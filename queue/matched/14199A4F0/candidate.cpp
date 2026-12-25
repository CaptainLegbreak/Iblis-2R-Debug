// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199A4F0;
struct Object_14199A4F0_1;
struct Object_14199A4F0_2;
struct Object_14199A4F0_3;
struct Object_14199A4F0_3
{
    void* _unk0x00[3];
};
struct Object_14199A4F0_2
{
    void* _unk0x00[3];
};
struct Object_14199A4F0_1
{
    void* _unk0x00[3];
};
struct Object_14199A4F0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477E40(void*);   // 0x0000000140477E40
void* sub_000000014199DEF0(void*, void*, void*);   // 0x000000014199DEF0
void* sub_000000014199DFA0(void*, void*);   // 0x000000014199DFA0
void* sub_000000014199E030(void*, void*);   // 0x000000014199E030
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014199A4F0
void sub_000000014199A4F0(Object_14199A4F0* pArg1)
{
    if (sub_0000000140477AE0(&pArg1->n10))
    {
        Object_14199A4F0_1 tLocal1;
        Object_14199A4F0_2 tLocal2;
        void* pLocal3;
        Object_14199A4F0_1* pLocal4;
        void* pLocal5;
        Object_14199A4F0_2* pLocal6;
        switch (pArg1->n00)
        {
        case 0:
            if (pArg1->p08)
            {
                Object_14199A4F0_3 tLocal7;
                Object_14199A4F0_3* pLocal8 = &tLocal7;
                void* pLocal9 = sub_0000000140476AE0(pLocal8, sub_0000000140477E40(&pArg1->n10));
                void* pLocal10 = pArg1->p08;
                void* pLocal11;
                sub_000000014199DEF0(&pLocal11, pLocal10, pLocal9);
                sub_0000000140356950(&pLocal11);
            }
            else
                LogWrite((char const*)"SaveOperation", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp", 512, (char const*)"Retry task could not be attempted again, the file is no longer valid");
            break;
        case 1:
            pLocal6 = &tLocal2;
            sub_000000014199DFA0(&pLocal5, sub_0000000140476AE0(pLocal6, sub_0000000140477E40(&pArg1->n10)));
            sub_0000000140356950(&pLocal5);
            break;
        case 2:
            pLocal4 = &tLocal1;
            sub_000000014199E030(&pLocal3, sub_0000000140476AE0(pLocal4, sub_0000000140477E40(&pArg1->n10)));
            sub_0000000140356950(&pLocal3);
            break;
        default:
            LogWrite((char const*)"SaveOperation", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp", 522, (char const*)"Retry task type is not recognized");
        }
        return;
    }
    LogWrite((char const*)"SaveOperation", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp", 528, (char const*)"Retry task could not be attempted again, the container is no longer valid");
}
