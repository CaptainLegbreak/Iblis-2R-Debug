// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141999A30;
struct Object_141999A30_1;
struct Object_141999A30_2;
struct Object_141999A30_3;
struct Object_141999A30_3
{
    char _unk0x00[0x120];
};
struct Object_141999A30_2
{
    char _unk0x00[0x360];
    unsigned char n360;                     // 0x360
};
struct Object_141999A30_1
{
    char _unk0x00[0x120];
};
struct Object_141999A30
{
    char _unk0x00;
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000140386330(void*);   // 0x0000000140386330
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_00000001403BE870(void*, void*);   // 0x00000001403BE870
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
bool sub_000000014199B930(void*, void*);   // 0x000000014199B930
void* sub_00000001419FA770(void*);   // 0x00000001419FA770

// 0x0000000141999A30
void* GetSaveFile(Object_141999A30_2* pArg1, void* pArg2, unsigned char nArg3)
{
    bool bLocal1 = true;
    Object_141999A30 tLocal2 = {};
    Object_141999A30_1 tLocal3;
    unsigned char nLocal4;
    sub_0000000140383FB0(&tLocal3, pArg2, sub_0000000140335370(&nLocal4));
    if (nArg3)
        bLocal1 = sub_000000014199B930(&tLocal2, &tLocal3);
    void* pLocal5 = &pArg1->n360;
    void** pLocal6 = (void**)sub_000000014047DDD0(pLocal5);
    for (void** pLocal7 = (void**)sub_000000014047E4C0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        void* pLocal8 = *pLocal6;
        if (nArg3 && bLocal1)
        {
            Object_141999A30_3 tLocal9;
            sub_00000001403BE870(&tLocal9, sub_00000001419FA770(pLocal8));
            sub_000000014199B930(&tLocal2, &tLocal9);
            if (sub_000000014034CF20(&tLocal9, &tLocal3))
            {
                void* pLocal10 = pLocal8;
                sub_0000000140386330(&tLocal9);
                sub_0000000140386330(&tLocal3);
                return pLocal10;
            }
            sub_0000000140386330(&tLocal9);
        }
        else if (sub_00000001403BD260(sub_00000001419FA770(pLocal8), pArg2))
        {
            void* pLocal11 = pLocal8;
            sub_0000000140386330(&tLocal3);
            return pLocal11;
        }
    }
    void* pLocal12 = nullptr;
    sub_0000000140386330(&tLocal3);
    return pLocal12;
}
