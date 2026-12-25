// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1404BAA00;
struct Object_1404BAA00_1;
struct Object_1404BAA00_2;
struct Object_1404BAA00_3;
struct Object_1404BAA00
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BAA00_1
{
    int n00;                            // 0x00
};
struct Object_1404BAA00_2
{
    int n00;                            // 0x00
};
struct Object_1404BAA00_3
{
    int n00;                            // 0x00
};

struct Class_1404C8A50
{
    void* operator[](void*);   // 0x00000001404C8A50
    void* _unk0x00[1];
};
extern char g_0000000149D5F768[];   // 0x0000000149D5F768
// iblis: differs only its bytes are used here
bool sub_000000014036B040();   // 0x000000014036B040
bool sub_00000001404BBAD0(unsigned char);   // 0x00000001404BBAD0
unsigned char sub_00000001404BBCA0(unsigned char);   // 0x00000001404BBCA0

// 0x00000001404BAA00
bool sub_00000001404BAA00(int nArg1, int nArg2)
{
    if (sub_000000014036B040())
    {
        return false;
    }
    int nLocal1;
    int nLocal2;
    if (nArg2)
    {
        nLocal1 = 0;
        for (; nLocal1 < ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04; ++nLocal1)
        {
            if ((void*)((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal1] == (void*)sub_00000001404BBCA0)
            {
                return true;
            }
        }
        nLocal1 = 0;
        for (; nLocal1 < ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04; ++nLocal1)
        {
            if ((void*)((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal1] == (void*)sub_00000001404BBAD0)
            {
                nLocal2 = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 - 1;
                for (; nLocal2 >= nLocal1; --nLocal2)
                {
                    ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2 + 1] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2];
                    ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2 + 1] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2];
                }
                Object_1404BAA00_1* pLocal3 = (Object_1404BAA00_1*)(&((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04);
                ++pLocal3->n00;
                ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal1] = (long long)sub_00000001404BBCA0;
                ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal1] = 0x1507;
                return true;
            }
        }
        nLocal1 = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 - 1;
        nLocal2 = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 - 1;
        for (; nLocal2 >= nLocal1; --nLocal2)
        {
            ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2 + 1] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2];
            ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2 + 1] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2];
        }
        Object_1404BAA00_2* pLocal4 = (Object_1404BAA00_2*)(&((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04);
        ++pLocal4->n00;
        ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal1] = (long long)sub_00000001404BBCA0;
        ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal1] = 0x1507;
        return true;
    }
    else
    {
        nLocal1 = 0;
        for (; nLocal1 < ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04; ++nLocal1)
        {
            if ((void*)((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal1] == (void*)sub_00000001404BBCA0)
            {
                nLocal2 = nLocal1;
                for (; nLocal2 < ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 - 1; ++nLocal2)
                {
                    ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2 + 1];
                    ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2 + 1];
                }
                Object_1404BAA00_3* pLocal5 = (Object_1404BAA00_3*)(&((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04);
                --pLocal5->n00;
                break;
            }
        }
        return true;
    }
    return true;
}
