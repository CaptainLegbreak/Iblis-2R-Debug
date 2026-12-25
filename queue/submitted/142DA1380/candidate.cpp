// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA1380;
struct Object_142DA1380_1;
struct Object_142DA1380_2;
struct PopcornManager;
struct Object_142DA1380_2
{
    void* _unk0x00[2];
};
struct Object_142DA1380_1
{
    char _unk0x00[0x8];
};
struct Object_142DA1380
{
    void* _unk0x00[2];
};
struct PopcornManager
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    unsigned char n68;                      // 0x68
};

extern char g_0000000147A867A8[];   // 0x0000000147A867A8
extern char g_000000014B01CA80[];   // 0x000000014B01CA80
extern char g_000000014B01D1A8[];   // 0x000000014B01D1A8
extern float g_000000014B020DC0;   // 0x000000014B020DC0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140356950(void*);   // 0x0000000140356950
float sub_00000001404EFC40(void*);   // 0x00000001404EFC40
void* sub_00000001412CFB30(void*, void*);   // 0x00000001412CFB30
int sub_000000014154EAF0(void*);   // 0x000000014154EAF0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
double sub_0000000141A37220(void*);   // 0x0000000141A37220
void* sub_0000000142CA8E80(void*);   // 0x0000000142CA8E80
void* sub_0000000142DA89A0(float*, double*, void*);   // 0x0000000142DA89A0
void* sub_0000000142DAFE30(void*, void*, void*, int, unsigned char);   // 0x0000000142DAFE30
void* sub_0000000142DCE060(void*, void*);   // 0x0000000142DCE060
void* sub_0000000142DD4180(void*, void*, void*);   // 0x0000000142DD4180
void* sub_0000000142DE8F50(void*);   // 0x0000000142DE8F50
bool sub_0000000142E1FFB0(void*);   // 0x0000000142E1FFB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142E68500(void*);   // 0x0000000142E68500
void* sub_0000000142E69E40(void*);   // 0x0000000142E69E40
void* sub_0000000142E6A5B0(void*);   // 0x0000000142E6A5B0
void* sub_0000000142E6A5F0(void*);   // 0x0000000142E6A5F0

// 0x0000000142DA1380
void RunUpdateJobs(PopcornManager* pArg1, float fArg2, unsigned char nArg3)
{
    Object_142DA1380 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147A867A8, 1);
    void* pLocal2 = sub_0000000141974FF0();
    void* pLocal3 = &pArg1->n18;
    Object_142DA1380_1* pLocal4 = (Object_142DA1380_1*)sub_0000000142E68500(pLocal3);
    for (Object_142DA1380_1* pLocal5 = (Object_142DA1380_1*)sub_0000000142E69E40(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_142DA1380_1* pLocal6 = pLocal4;
        if (sub_0000000142E1FFB0(sub_0000000142CA8E80(sub_0000000142DE8F50(pLocal6))))
        {
            void* pLocal7 = sub_0000000142E6A5F0(sub_0000000142DE8F50(pLocal6));
            void* pLocal8 = sub_0000000142E6A5B0(&pArg1->n08);
            Object_142DA1380_2 tLocal9;
            void* pLocal10;
            sub_00000001412CFB30(&pArg1->n68, sub_0000000142DAFE30(pLocal2, &pLocal10, sub_0000000142DD4180(&tLocal9, pLocal7, pLocal8), 2, 1));
            sub_0000000140356950(&pLocal10);
        }
        else if (!sub_000000014154EAF0(g_000000014B01CA80))
        {
            double dLocal11 = sub_0000000141A37220(g_000000014B01D1A8);
            int nLocal12;
            int nLocal13;
            g_000000014B020DC0 = sub_00000001404EFC40(sub_0000000142DCE060(&nLocal12, sub_0000000142DA89A0((float*)(&nLocal13), &dLocal11, nullptr)));
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
