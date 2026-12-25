// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000143746CA0(void*);   // 0x0000000143746CA0
int sub_0000000143746CB0(int);   // 0x0000000143746CB0

// 0x0000000143745720
int sub_0000000143745720(int nArg1)
{
    switch (sub_0000000143746CB0(sub_0000000143746CA0(&nArg1)))
    {
    case 0:
        return 3;
    case 512:
        return 4;
    case 1024:
        return 5;
    case 1536:
        return 2;
    case 2560:
        return 1;
    }
    return 0;
}
