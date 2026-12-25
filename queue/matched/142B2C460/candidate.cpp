// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14035E5A0;
struct Object_1403DC950;
struct Object_1403FF7F0;
struct Object_142B41D90;
struct Object_142B2C460;
struct Object_142B2C460_1;
struct Object_142B2C460_2;
struct Object_142B2C460_3;
struct Object_142B2C460_4;
struct Object_142B2C460_5;
struct Object_142B2C460
{
    void* p00;                          // 0x00
};
struct Object_142B2C460_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142B2C460_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142B2C460_3
{
    void* _unk0x00[24];
};
struct Object_142B2C460_4
{
    long long _unk0x00[24];
};
struct Object_142B2C460_5
{
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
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
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_000000014052C8F0(void*, void*, void*, int);   // 0x000000014052C8F0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
bool sub_000000014106D9E0(void*, void*, void*);   // 0x000000014106D9E0
void sub_0000000142B41D90(Object_142B41D90*, void*);   // 0x0000000142B41D90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142B2C460
void sub_0000000142B2C460(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg3, &pLocal1, pArg2);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_142B2C460*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg3, &pLocal4)))->p00) && sub_00000001403DC950((Object_1403DC950*)(&((Object_142B2C460_1*)sub_00000001403574D0(&pLocal1))->n10)))
    {
        void* pLocal5 = &((Object_142B2C460_1*)sub_00000001403574D0(&pLocal1))->n10;
        void* pLocal6;
        sub_000000014044D900(pLocal5, &pLocal6);
        void* pLocal7 = &pLocal6;
        Object_142B2C460_2* pLocal8 = (Object_142B2C460_2*)sub_0000000140450A00(pLocal7);
        void* pLocal9 = sub_0000000140450BA0(pLocal7);
        for (; pLocal8 != pLocal9; pLocal8 = (Object_142B2C460_2*)(&pLocal8->n10))
        {
            void* pLocal10 = pLocal8;
            if (!sub_000000014035E5A0((Object_14035E5A0*)pLocal10))
            {
                continue;
            }
            Object_142B2C460_3 tLocal11;
            sub_000000014052EE80(&tLocal11);
            void* pLocal13;
            bool nLocal12 = !sub_000000014052C8F0(sub_00000001403FF9C0(pLocal10, &pLocal13), (void*)"path", &tLocal11, 0);
            sub_00000001403FC450(&pLocal13);
            if (nLocal12)
            {
                FreeBuffer(*(Buffer*)(&tLocal11));
                continue;
            }
            Object_142B2C460_5 tLocal17 = {};
            unsigned char nLocal15;
            Object_142B2C460_4 tLocal14;
            sub_0000000140354F20(&tLocal14, pArg1, Allocator_143E5C680(&nLocal15));
            unsigned char nLocal16 = (unsigned char)sub_000000014106D9E0(&tLocal17, &tLocal14, &tLocal11);
            FreeBuffer(*(Buffer*)(&tLocal14));
            if (nLocal16)
            {
                LogWrite("ResourceManager", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\resource_manager.cpp", 224, "Asset manifest contains the asset itself! Ignoring. %s", pArg1);
            }
            else
            {
                sub_0000000142B41D90((Object_142B41D90*)pArg4, c_str(&tLocal11));
            }
            FreeBuffer(*(Buffer*)(&tLocal11));
        }
        sub_0000000140444B00(&pLocal6);
    }
}
