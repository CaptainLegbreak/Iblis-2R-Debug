// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14049A650;
struct sub_000000014033A950_Object;
struct Object_1404991F0;
struct Object_1404991F0
{
    int n00;                            // 0x00
    char _unk0x04[0x1004];
    void* p1008;                        // 0x1008
};

extern char g_0000000149D5BAB0[];   // 0x0000000149D5BAB0
extern Object_14049A650* g_0000000149D5BB60;   // 0x0000000149D5BB60
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950

// 0x00000001404991F0
void* sub_00000001404991F0(int nArg1)
{
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, g_0000000149D5BAB0);
    Object_1404991F0* pLocal4 = (Object_1404991F0*)g_0000000149D5BB60;
    while (pLocal4)
    {
        if (pLocal4->n00 == nArg1)
        {
            void* pLocal1 = pLocal4;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
            return pLocal1;
        }
        pLocal4 = (Object_1404991F0*)pLocal4->p1008;
    }
    void* pLocal2 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    return pLocal2;
}
