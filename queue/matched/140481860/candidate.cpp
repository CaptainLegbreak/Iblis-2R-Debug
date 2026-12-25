// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E8F50;

extern int g_00000001499557D4;   // 0x00000001499557D4
void sub_00000001419E3DF0(Object_1419E8F50*, int);   // 0x00000001419E3DF0
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0

// 0x0000000140481860
void sub_0000000140481860()
{
    if (g_00000001499557D4 != 0x7FFFFFFF)
    {
        void* pLocal1 = sub_00000001419E47F0((void*)"r_frame_limit");
        if (pLocal1)
        {
            sub_00000001419E3DF0((Object_1419E8F50*)pLocal1, g_00000001499557D4);
        }
        g_00000001499557D4 = 0x7FFFFFFF;
    }
}
