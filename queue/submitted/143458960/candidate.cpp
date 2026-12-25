// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143458960;
struct Object_143458960_1;
struct Object_143458960
{
    unsigned char n00;                  // 0x00
};
struct Object_143458960_1
{
    void* p00;                          // 0x00
};

extern char g_000000014B079BA3;   // 0x000000014B079BA3
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
extern "C" char* strncpy(char*, const char*, unsigned long long);
double sub_0000000143AFA9C0(void*, void*);   // 0x0000000143AFA9C0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000143458960
double sub_0000000143458960(void* pArg1, Object_143458960_1* pArg2)
{
    if (!g_000000014B079BA3)
    {
        unsigned char aLocal1[8];
        sub_0000000140367BA0(aLocal1, (void*)"%+1.1f", 1.0);
        g_000000014B079BA3 = (char)aLocal1[2];
    }
    if (g_000000014B079BA3 == 46)
    {
        return sub_0000000143AFA9C0(pArg1, pArg2);
    }
    else
    {
        sub_000000014533D970(pArg1, (void*)1);
        unsigned char aLocal2[30];
        strncpy((char*)aLocal2, (const char*)pArg1, 29);
        aLocal2[29] = 0;
        Object_143458960* pLocal3 = (Object_143458960*)sub_0000000140AD1FB0(aLocal2, 46);
        if (pLocal3)
        {
            pLocal3->n00 = (unsigned char)g_000000014B079BA3;
        }
        else
        {
            return sub_0000000143AFA9C0(pArg1, pArg2);
        }
        void* pLocal5;
        double fLocal4 = sub_0000000143AFA9C0(aLocal2, &pLocal5);
        if (pArg2)
        {
            pArg2->p00 = (char*)pArg1 + ((char*)pLocal5 - (char*)aLocal2);
        }
        return fLocal4;
    }
}
