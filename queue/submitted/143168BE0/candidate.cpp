// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033A3B0;
struct Object_143168BE0;
struct Object_143168BE0_1;
struct Object_14316ED00;
struct sub_000000014033A950_Object;
struct sub_000000014316CA30_This;
struct sub_000000014316CA30_Value;
struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    // iblis: differs the destructor of the temporary
    void* _unk0x00[1];
};
struct sub_000000014316CA30_This
{
    sub_000000014316CA30_Value sub_000000014316CA30();   // 0x000000014316CA30
    // iblis: differs a member that gives the class back by value
    char _unk0x00[0x8];
};
struct Object_143168BE0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
};
struct Object_143168BE0
{
    char _unk0x00[0x8];
};
struct Object_14033A3B0
{
    void* _unk0x00[2];
};

extern char g_0000000147EE6BE0[];   // 0x0000000147EE6BE0
extern char g_000000014B0787A0[];   // 0x000000014B0787A0
extern char g_000000014B0787D0[];   // 0x000000014B0787D0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void EndScope(void*);   // 0x000000014033AAB0
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
bool sub_00000001415476D0(void*, void*);   // 0x00000001415476D0
void* sub_000000014214AF60(void*);   // 0x000000014214AF60
bool sub_00000001431685B0(void*, void*);   // 0x00000001431685B0
void* sub_000000014316CA30(void*, void*);   // 0x000000014316CA30
void* sub_000000014316CA70(void*);   // 0x000000014316CA70
void* sub_000000014316D750(void*);   // 0x000000014316D750
void* sub_000000014316D7B0(void*);   // 0x000000014316D7B0
void* sub_000000014316D920(void*);   // 0x000000014316D920
void* sub_000000014316D9A0(void*);   // 0x000000014316D9A0
void* sub_000000014316ED00(Object_14316ED00*, void**);   // 0x000000014316ED00

// 0x0000000143168BE0
void PopcornProcessBatckKeyModelInstanceRequests()
{
    Object_14033A3B0 tLocal1;
    ZoneScoped(&tLocal1, g_0000000147EE6BE0, 1);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_000000014B0787D0);
    Object_143168BE0* pLocal3 = (Object_143168BE0*)sub_000000014316D7B0(g_000000014B0787A0);
    while ((void*)pLocal3 != (void*)sub_000000014316D9A0(g_000000014B0787A0))
    {
        void* pLocal4 = sub_000000014214AF60(pLocal3);
        unsigned char nLocal5 = 0;
        bool bLocal6 = !pLocal4 || sub_00000001415476D0((void*)&static_cast<const sub_000000014316CA30_Value&>(((sub_000000014316CA30_This*)pLocal4)->sub_000000014316CA30()), nullptr);
        if (bLocal6)
            nLocal5 = 1;
        else
        {
            void* pLocal7;
            bool bLocal8 = sub_00000001413AE720(sub_000000014110FCC0(sub_000000014316CA30(pLocal4, &pLocal7)));
            sub_0000000141066900(&pLocal7);
            if (bLocal8)
            {
                nLocal5 = 1;
                void* pLocal9 = sub_000000014316CA70(pLocal4);
                Object_143168BE0_1* pLocal10 = (Object_143168BE0_1*)sub_000000014316D750(pLocal9);
                for (Object_143168BE0_1* pLocal11 = (Object_143168BE0_1*)sub_000000014316D920(pLocal9); pLocal10 != pLocal11; ++pLocal10)
                {
                    Object_143168BE0_1* pLocal12 = pLocal10;
                    if (!pLocal12->p08 && !sub_00000001431685B0(pLocal4, pLocal12))
                    {
                        nLocal5 = 0;
                        break;
                    }
                }
            }
        }
        Object_143168BE0* pLocal13;
        if (nLocal5)
            pLocal13 = (Object_143168BE0*)sub_000000014316ED00((Object_14316ED00*)g_000000014B0787A0, (void**)pLocal3);
        else
        {
            ++pLocal3;
            pLocal13 = pLocal3;
        }
        pLocal3 = pLocal13;
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    EndScope(&tLocal1);
}
