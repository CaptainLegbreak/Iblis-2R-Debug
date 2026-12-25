// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA080[];   // 0x0000000149ADA080
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149ADA090[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here
extern int g_000000014B07BF0C;   // 0x000000014B07BF0C
extern int g_000000014B07BF10;   // 0x000000014B07BF10
int sub_000000014367D550();   // 0x000000014367D550
int sub_0000000143685D60();   // 0x0000000143685D60
int sub_000000014369A370(int);   // 0x000000014369A370
extern "C" void free(void*);
void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
void sub_0000000143AF52F0(void*);   // 0x0000000143AF52F0
void* sub_0000000143AFF980(void*, void*);   // 0x0000000143AFF980

// 0x0000000143665E40
int sub_0000000143665E40(int nArg1, unsigned char nArg2)
{
    int nLocal1 = g_000000014B07BF0C;
    ++g_000000014B07BF0C;
    if (nLocal1)
    {
        return 0;
    }
    if (nArg2)
    {
        *(long long*)g_0000000149ADA070 = (long long)sub_0000000143AE6080;
        *(long long*)gpfn_00000001418A86E8 = (long long)free;
        *(long long*)g_0000000149ADA080 = (long long)sub_0000000143AB1470;
        *(long long*)g_0000000149ADA088 = (long long)sub_0000000143AF52F0;
        *(long long*)g_0000000149ADA090 = (long long)sub_0000000143AFF980;
    }
    if (!sub_0000000143685D60())
    {
        do
        {
        } while (false);
    }
    else
    {
        if (sub_000000014369A370(nArg1))
        {
            do
            {
            } while (false);
        }
        else
        {
            if (sub_000000014367D550())
            {
                do
                {
                } while (false);
            }
            else
            {
                g_000000014B07BF10 = nArg1;
                return 0;
            }
        }
    }
    --g_000000014B07BF0C;
    return 2;
}
