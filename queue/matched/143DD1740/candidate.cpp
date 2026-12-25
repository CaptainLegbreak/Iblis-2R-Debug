// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD1740;
struct Object_143DD2110;
struct Object_143DD1740
{
    void* _unk0x00[2];
};
struct Object_143DD2110
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xCF];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x87];
    int n158;                               // 0x158
};

extern char g_000000014B7A1D20[];   // 0x000000014B7A1D20
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143D4C410(void*, void*);   // 0x0000000143D4C410
void* sub_0000000143DD16D0(int);   // 0x0000000143DD16D0
void* sub_0000000143DD1C10(void*);   // 0x0000000143DD1C10
int sub_0000000143DD1DA0(void*);   // 0x0000000143DD1DA0
bool sub_0000000143DD1E20(void*);   // 0x0000000143DD1E20
void sub_0000000143DD2110(Object_143DD2110*, void*, int*);   // 0x0000000143DD2110
void* sub_0000000143DD24F0(void*);   // 0x0000000143DD24F0
bool sub_0000000143DD33D0(void*, void*);   // 0x0000000143DD33D0
bool sub_0000000143DD3430(void*, void*);   // 0x0000000143DD3430
void* sub_0000000143DD4080(void*, void*);   // 0x0000000143DD4080
void* sub_0000000143DD4AE0(void*);   // 0x0000000143DD4AE0
int sub_0000000143DD50D0(void*, void*);   // 0x0000000143DD50D0
void* sub_0000000143DD60A0(void*);   // 0x0000000143DD60A0
void* sub_0000000143DD6910(void*, void*);   // 0x0000000143DD6910
void* sub_0000000143DD7300(void*, void*);   // 0x0000000143DD7300

// 0x0000000143DD1740
void sub_0000000143DD1740(void* pArg1)
{
    void* pLocal1;
    sub_0000000143DD6910(g_000000014B7A1D20, &pLocal1);
    void* pLocal2;
    while (sub_0000000143DD3430(&pLocal1, sub_0000000143DD7300(g_000000014B7A1D20, &pLocal2)))
    {
        bool bLocal3 = true;
        void* pLocal4 = *(void**)sub_0000000143DD4AE0(&pLocal1);
        Object_143DD2110* pLocal5 = (Object_143DD2110*)sub_0000000143DD1C10(pLocal4);
        if (pLocal5)
        {
            int nLocal6 = sub_0000000143DD1DA0(pLocal5);
            if (nLocal6 != 3)
                sub_0000000143DD2110(pLocal5, pArg1, &nLocal6);
            if (sub_0000000143DD33D0(&pLocal5->nD0, nullptr))
            {
                void* pLocal7 = &pLocal5->nD0;
                nLocal6 = sub_0000000143DD50D0(pLocal7, pArg1);
                if (nLocal6 != pLocal5->n158)
                {
                    void* pLocal8 = sub_0000000143DD16D0(nLocal6);
                    void* pLocal9 = sub_0000000143DD16D0(pLocal5->n158);
                    void* pLocal10 = sub_000000014033DC20(&pLocal5->n00);
                    LogWrite((char const*)"DependencySystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\DependencySystem.cpp", 651, (char const*)"[Process-Canceled] Object %s from %s to %s", pLocal10, pLocal9, pLocal8);
                    pLocal5->n158 = nLocal6;
                }
            }
            bLocal3 = nLocal6 == 0 || nLocal6 == 4;
            if (bLocal3)
                LogWrite((char const*)"DependencySystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\DependencySystem.cpp", 659, (char const*)"[Canceled] Removing sucessfully canceled dependency %s", sub_000000014033DC20(&pLocal5->n00));
        }
        if (bLocal3)
        {
            if (sub_0000000143DD1E20(pLocal4))
                sub_0000000143DD24F0(pLocal4);
            Object_143DD1740 tLocal11;
            pLocal1 = *(void**)sub_0000000143DD4080(&tLocal11, sub_0000000143D4C410(g_000000014B7A1D20, (char*)sub_0000000143DD60A0(&pLocal1) - 8));
        }
        else
            break;
    }
}
