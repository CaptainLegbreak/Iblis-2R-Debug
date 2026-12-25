// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403DC950;
struct Object_1403FF7F0;
struct Object_1408F86F0;
struct Object_1408F9770;
struct Object_1408F98C0;
struct Object_1408F99F0;
struct Object_1408F9A50;
struct Object_1408F9AA0;
struct Object_1408FA880;
struct Object_1408FAA10;
struct Object_1408FA220;
struct Object_1408FA220_1;
struct Object_1408FA220_2;
struct Object_1408FA220_3;
struct Object_1408FA220_4;
struct Object_1408FA220_5;
struct Object_1408FA220_6;
struct Object_1408FA220_7;
struct Object_1408FA220
{
    long long _unk0x00[5];
};
struct Object_1408FA220_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x57];
    unsigned char nA8;                  // 0xA8
};
struct Object_1408FA220_2
{
    void* p00;                          // 0x00
};
struct Object_1408FA220_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1408FA220_4
{
    long long _unk0x00[5];
};
struct Object_1408FA220_5
{
    long long _unk0x00[40];
};
struct Object_1408FA220_6
{
    long long _unk0x00[12];
};
struct Object_1408FA220_7
{
    void* _unk0x00[2];
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern void* g_00000001499900F0;   // 0x00000001499900F0
extern void* g_0000000149990100;   // 0x0000000149990100
extern void* g_0000000149990110;   // 0x0000000149990110
extern void* g_0000000149990120;   // 0x0000000149990120
extern void* g_0000000149990130;   // 0x0000000149990130
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140531860(void**, int);   // 0x0000000140531860
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_00000001408F86F0(Object_1408F86F0*);   // 0x00000001408F86F0
void* sub_00000001408F9770(Object_1408F9770*);   // 0x00000001408F9770
void sub_00000001408F98C0(Object_1408F98C0*, void*);   // 0x00000001408F98C0
void* sub_00000001408F99F0(Object_1408F99F0*, void*);   // 0x00000001408F99F0
void sub_00000001408F9A50(Object_1408F9A50*, void*);   // 0x00000001408F9A50
void sub_00000001408F9AA0(Object_1408F9AA0*, void*);   // 0x00000001408F9AA0
void* sub_00000001408FA880(Object_1408FA880*, void*);   // 0x00000001408FA880
void* sub_00000001408FAA10(Object_1408FAA10*, void*);   // 0x00000001408FAA10
bool sub_00000001408FB240(void*, void*, void*, int);   // 0x00000001408FB240
bool sub_00000001408FB430(void*, void*, void*, int);   // 0x00000001408FB430
void* sub_00000001408FCCA0(void*, void*);   // 0x00000001408FCCA0
bool sub_00000001408FD140(void*);   // 0x00000001408FD140
int sub_00000001408FD230(void*);   // 0x00000001408FD230
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001408FA220
bool sub_00000001408FA220(Object_1408FA220_1* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 1;
    if (!sub_00000001408FD140(pArg2))
    {
        Object_1408FA220 tLocal2;
        InlineString16(&tLocal2);
        if (sub_00000001408FB430(pArg2, g_00000001499900F0, &tLocal2, 0))
        {
            sub_00000001408FCCA0(&pArg1->n50, &tLocal2);
        }
        else
        {
            LogWrite("CommandDefinition", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandDefinition.cpp", 74, "JSON parse error -- %s field must specify command name.", g_00000001499900F0);
            nLocal1 = 0;
        }
        if (sub_00000001408FB430(pArg2, g_0000000149990130, &tLocal2, 0))
        {
            sub_00000001408FCCA0(&pArg1->nA8, &tLocal2);
        }
        void* pLocal3;
        sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal3, g_0000000149990100);
        void* pLocal5;
        void* pLocal4 = &pLocal5;
        void* pLocal6;
        if (sub_0000000140357070(&pLocal3, ((Object_1408FA220_2*)sub_00000001403541B0((void**)pLocal4, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &pLocal6)))->p00))
        {
            if (sub_00000001403DC950((Object_1403DC950*)(&((Object_1408FA220_3*)sub_00000001403574D0(&pLocal3))->n10)))
            {
                void* pLocal7 = &((Object_1408FA220_3*)sub_00000001403574D0(&pLocal3))->n10;
                void* pLocal8;
                sub_000000014044D900(pLocal7, &pLocal8);
                unsigned int nLocal9 = 0;
                for (; nLocal9 < (unsigned int)sub_00000001408FD230(&pLocal8); ++nLocal9)
                {
                    if (sub_000000014035E5E0((Object_14035E5E0*)sub_0000000140531860(&pLocal8, nLocal9)))
                    {
                        unsigned char nLocal11;
                        void* pLocal10 = Allocator_143E5C680(&nLocal11);
                        void* pLocal12 = sub_000000014035E1B0((Object_14035E1B0*)sub_0000000140531860(&pLocal8, nLocal9));
                        Object_1408FA220_4 tLocal13;
                        String_143E5C680(&tLocal13, pLocal12, (unsigned long long)pLocal10);
                        sub_00000001408F98C0((Object_1408F98C0*)pArg1, &tLocal13);
                        FreeBuffer(*(Buffer*)(&tLocal13));
                    }
                    else
                    {
                        LogWrite("CommandDefinition", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandDefinition.cpp", 98, "JSON parse error -- Alias entries are expected to be strings.");
                    }
                }
                sub_0000000140444B00(&pLocal8);
            }
            else
            {
                LogWrite("CommandDefinition", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandDefinition.cpp", 104, "JSON parse error -- Alias field is expected to be an array.");
            }
        }
        void* pLocal14;
        sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal14, g_0000000149990110);
        void* pLocal16;
        void* pLocal15 = &pLocal16;
        void* pLocal17;
        if (sub_0000000140357070(&pLocal14, ((Object_1408FA220_2*)sub_00000001403541B0((void**)pLocal15, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &pLocal17)))->p00))
        {
            if (sub_00000001403DC950((Object_1403DC950*)(&((Object_1408FA220_3*)sub_00000001403574D0(&pLocal14))->n10)))
            {
                void* pLocal18 = &((Object_1408FA220_3*)sub_00000001403574D0(&pLocal14))->n10;
                void* pLocal19;
                sub_000000014044D900(pLocal18, &pLocal19);
                unsigned int nLocal20 = 0;
                for (; nLocal20 < (unsigned int)sub_00000001408FD230(&pLocal19); ++nLocal20)
                {
                    if (sub_000000014035E5A0((Object_14035E5A0*)sub_0000000140531860(&pLocal19, nLocal20)))
                    {
                        Object_1408FA220_5 tLocal21;
                        sub_00000001408F9770((Object_1408F9770*)(&tLocal21));
                        void* pLocal22 = sub_0000000140531860(&pLocal19, nLocal20);
                        void* pLocal24;
                        unsigned char nLocal23 = (unsigned char)sub_00000001408FA220((Object_1408FA220_1*)(&tLocal21), sub_00000001403FF9C0(pLocal22, &pLocal24), pArg3);
                        sub_00000001403FC450(&pLocal24);
                        if (nLocal23)
                        {
                            sub_00000001408F99F0((Object_1408F99F0*)pArg1, &tLocal21);
                        }
                        sub_00000001408F86F0((Object_1408F86F0*)(&tLocal21));
                    }
                    else
                    {
                        LogWrite("CommandDefinition", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandDefinition.cpp", 126, "JSON parse error -- Parameter entries are expected to be strings.");
                    }
                }
                sub_0000000140444B00(&pLocal19);
            }
            else
            {
                LogWrite("CommandDefinition", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandDefinition.cpp", 132, "JSON parse error -- Parameter field is expected to be an array.");
            }
        }
        if (pArg3)
        {
            Object_1408FA220_6 tLocal25;
            sub_00000001405715E0(&tLocal25);
            if (sub_00000001408FB240(pArg2, g_0000000149990120, &tLocal25, 0))
            {
                void* pLocal26 = sub_00000001408FA880((Object_1408FA880*)pArg3, &tLocal25);
                if (pLocal26)
                {
                    sub_00000001408F9A50((Object_1408F9A50*)pArg1, pLocal26);
                }
                else
                {
                    LogWrite("CommandDefinition", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandDefinition.cpp", 148, "No exectution callback found for: %s", c_str(&tLocal25));
                }
                void* pLocal27 = sub_00000001408FAA10((Object_1408FAA10*)pArg3, &tLocal25);
                if (pLocal27)
                {
                    sub_00000001408F9AA0((Object_1408F9AA0*)pArg1, pLocal27);
                }
            }
            ((Array_140572060*)(&tLocal25))->Array_140572060::~Array_140572060();
        }
        else
        {
            Object_1408FA220_7 tLocal29;
            void* pLocal28 = &tLocal29;
            void* pLocal30 = &pArg1->n50;
            LogWrite("CommandDefinition", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandDefinition.cpp", 160, "Root Command is NULL!  Cannot set execution callbacks!  COMMAND: %s WILL NOT WORK!", StrGetStringByKey(((sub_00000001403C03E0_Pair*)pLocal30)->Make(pLocal28)));
            nLocal1 = 0;
        }
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    return *(bool*)&nLocal1;
}
