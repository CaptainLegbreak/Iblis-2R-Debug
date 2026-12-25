// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143415EE0;
struct Object_143415EE0_1;
struct Object_143415EE0_2;
struct Object_143415EE0_3;
struct Object_143415EE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143415EE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143415EE0_2
{
    void* _unk0x00[2];
};
struct Object_143415EE0_3
{
    void* _unk0x00[4];
};

extern char g_00000001481D5940[];   // 0x00000001481D5940
extern char g_00000001481D5D40[];   // 0x00000001481D5D40

// 0x0000000143415EE0
int sub_0000000143415EE0(int nArg1)
{
    if (nArg1 < 0)
    {
        return 0;
    }
    else
    {
        if (nArg1 < 61)
        {
            Object_143415EE0* pLocal1 = (Object_143415EE0*)((Object_143415EE0_2*)g_00000001481D5940 + nArg1);
            if (pLocal1->n04)
            {
                return 2;
            }
            else
            {
                return pLocal1->n00;
            }
        }
        else
        {
            if (nArg1 < 0x1000)
            {
                return 0;
            }
            else
            {
                if (nArg1 < 0x1016)
                {
                    Object_143415EE0_1* pLocal2 = (Object_143415EE0_1*)((Object_143415EE0_3*)g_00000001481D5D40 + (nArg1 - 0x1000));
                    if (pLocal2->n04)
                    {
                        return 2;
                    }
                    else
                    {
                        return pLocal2->n00;
                    }
                }
                else
                {
                    if (nArg1 < 0x4000)
                    {
                        switch (nArg1)
                        {
                        case 8192:
                        case 12288:
                            return 1;
                        }
                        return 0;
                    }
                    else
                    {
                        if (nArg1 < 0x400E)
                        {
                            switch (nArg1)
                            {
                            case 16384:
                                return 2;
                            case 16385:
                                return 5;
                            case 16386:
                            case 16388:
                            case 16390:
                            case 16391:
                            case 16392:
                            case 16393:
                            case 16394:
                            case 16396:
                                return 4;
                            case 16387:
                            case 16389:
                            case 16395:
                                return 3;
                            }
                            return 0;
                        }
                        else
                        {
                            switch (nArg1)
                            {
                            case 28672:
                                return 2;
                            default:
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
}
