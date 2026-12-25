// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_0000000149DC7166;   // 0x0000000149DC7166
extern int g_0000000149DC7298;   // 0x0000000149DC7298
bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140537080();   // 0x0000000140537080
void* sub_00000001405371B0();   // 0x00000001405371B0
bool sub_0000000140537210(int*);   // 0x0000000140537210
void sub_0000000140537250(int, float);   // 0x0000000140537250

// 0x0000000140536D50
void sub_0000000140536D50()
{
    if (g_0000000149DC7166 && g_0000000149DC7298 != 4 && !sub_0000000140537210((int*)sub_00000001405371B0()))
    {
        if (sub_0000000140336790())
        {
            sub_0000000140537250(7, 0.0f);
        }
        else
        {
            sub_0000000140537250(4, 0.0f);
        }
        sub_0000000140537080();
    }
}
