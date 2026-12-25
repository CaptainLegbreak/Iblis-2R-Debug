// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_14345CE20
{
    virtual void* vf0(int);
};

extern void* g_000000014B079C40;   // 0x000000014B079C40
extern int g_000000014B079C48;   // 0x000000014B079C48
extern char g_000000014B079C50[];   // 0x000000014B079C50
void sub_00000001433D7C20(void*);   // 0x00000001433D7C20
void sub_0000000143403270(void*);   // 0x0000000143403270

// 0x000000014345CE20
bool sub_000000014345CE20()
{
    if (g_000000014B079C40)
    {
        void* pLocal1 = g_000000014B079C40;
        void* pLocal2 = pLocal1;
        void* pLocal4;
        if (pLocal2)
        {
            void* pLocal3;
            if (*(long long*)((char*)pLocal2 + -8))
            {
                pLocal3 = ((Interface_14345CE20*)pLocal1)->vf0(3);
            }
            else
            {
                sub_00000001433D7C20((char*)pLocal2 - 8);
                pLocal3 = 0;
            }
            pLocal4 = pLocal3;
        }
        else
        {
            pLocal4 = 0;
        }
        g_000000014B079C40 = 0;
    }
    g_000000014B079C48 = 0;
    sub_0000000143403270(g_000000014B079C50);
    return true;
}
