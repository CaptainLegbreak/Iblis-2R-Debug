// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143478F40;
struct Object_143478F40
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};

void* sub_000000014347A490(void*, int);   // 0x000000014347A490

// 0x0000000143478F40
void sub_0000000143478F40(Object_143478F40* pArg1)
{
    void* pLocal1 = pArg1->p60;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_000000014347A490(pLocal1, 1);
    }
    else
    {
        pLocal2 = 0;
    }
    pArg1->p60 = 0;
}
