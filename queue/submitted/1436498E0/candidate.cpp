// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143544910;
struct Object_14364B490;
struct Object_143796A90;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_1436498E0;
struct Object_1436498E0_1;
struct Object_1436498E0_2;
struct Object_1436498E0_3;
struct Object_1436498E0_4;
struct Object_1436498E0_5;
struct Object_1436498E0
{
    Object_1436498E0_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1436498E0_1
{
    void* _unk0x00[108];
};
struct Object_1436498E0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1436498E0_3
{
    long long _unk0x00[32];
};
struct Object_1436498E0_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_1436498E0_5
{
    long long _unk0x00[2];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_00000001435343D0(void*, void*, void*);   // 0x00000001435343D0
// iblis: differs the caller takes 8 bytes
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* sub_0000000143544910(Object_143544910*);   // 0x0000000143544910
bool sub_000000014364B490(Object_14364B490*);   // 0x000000014364B490
void* sub_000000014364B500(unsigned char*);   // 0x000000014364B500
void sub_000000014364B6F0(void*, void*);   // 0x000000014364B6F0
void* sub_0000000143796A90(Object_143796A90*);   // 0x0000000143796A90
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001436498E0
void sub_00000001436498E0(Object_1436498E0* pArg1)
{
    if (!pArg1->p08)
    {
        return;
    }
    Object_1436498E0_1 tLocal1;
    sub_0000000143796A90((Object_143796A90*)(&tLocal1));
    void* pLocal2 = pArg1->p00->p00;
    void* pLocal3 = sub_0000000143544910((Object_143544910*)(&pArg1->p00->n08));
    int nLocal4 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal1), pLocal3, pLocal2);
    if (!sub_000000014033AD30(&nLocal4))
    {
        Object_1436498E0_3 tLocal5;
        sub_0000000143537150(&tLocal5, &nLocal4);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 882, "Failed to open casc directory. Error (%u): %s", nLocal4, &tLocal5);
        sub_0000000143796AE0(&tLocal1);
        return;
    }
    Object_1436498E0_4 tLocal6;
    while (sub_0000000143797C50((Object_143797C50*)(&tLocal1), (Object_143797C50_1*)(&tLocal6)))
    {
        if (tLocal6.n08 || !sub_000000014364B490((Object_14364B490*)tLocal6.p00))
        {
            continue;
        }
        Object_1436498E0_5 tLocal8;
        void* pLocal7 = sub_00000001435343D0(&tLocal8, tLocal6.p00, (void*)16);
        if (pLocal7 != (void*)8)
        {
            continue;
        }
        void* pLocal9 = sub_000000014364B500((unsigned char*)(&tLocal8));
        if (pLocal9 != pArg1->p08)
        {
            sub_000000014364B6F0(pLocal9, sub_0000000143544910((Object_143544910*)(&pArg1->p00->n08)));
        }
    }
    sub_0000000143796AE0(&tLocal1);
}
