// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct UseGlob;
struct Object_1434F4DE0;
struct SFILEASYNCREQUEST;
struct Object_1434F4DE0_2;
struct Object_1434F4DE0
{
    char _unk0x00[0x1C];
    unsigned int n1C;                       // 0x1C
};
struct SFILEASYNCREQUEST
{
    char _unk0x00[0x48];
    int bytesread;                          // 0x48
};
struct Object_1434F4DE0_2
{
    unsigned int n00;                       // 0x00
};

extern void* g_000000014B07A1E0;   // 0x000000014B07A1E0
extern unsigned int g_000000014B07A1EC;   // 0x000000014B07A1EC
// iblis: differs the result is used here
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Class_1434F4DE0_0
{
    Class_1434F4DE0_0();                    // 0x00000001434FB670
    ~Class_1434F4DE0_0();                   // 0x00000001434FBB50
    void* a00;
};

// iblis: differs the caller takes 8 bytes

// 0x00000001434F4DE0
int sub_00000001434F4DE0(SFILEASYNCREQUEST* req, Object_1434F4DE0_2* milliseconds)
{
    Class_1434F4DE0_0 glob;
    if (!((Object_1434F4DE0*)sub_00000001434FBCE0((void**)&glob))->n1C)
    {
        return 1;
    }
    void* pLocal3 = sub_0000000143701610();
    if (pLocal3 != g_000000014B07A1E0)
    {
        unsigned int subtract = (unsigned int)(long long)((float)(long long)((char*)pLocal3 - (char*)g_000000014B07A1E0) / 1000.0f * (float)((Object_1434F4DE0*)sub_00000001434FBCE0((void**)&glob))->n1C);
        g_000000014B07A1E0 = pLocal3;
        g_000000014B07A1EC -= g_000000014B07A1EC < subtract ? g_000000014B07A1EC : subtract;
    }
    if (g_000000014B07A1EC < ((Object_1434F4DE0*)sub_00000001434FBCE0((void**)&glob))->n1C)
    {
        g_000000014B07A1EC += req->bytesread;
        return 1;
    }
    else
    {
        milliseconds->n00 = (unsigned int)(long long)((float)(g_000000014B07A1EC - ((Object_1434F4DE0*)sub_00000001434FBCE0((void**)&glob))->n1C) * 1000.0f / (float)((Object_1434F4DE0*)sub_00000001434FBCE0((void**)&glob))->n1C);
        milliseconds->n00 = (milliseconds->n00 > 250 ? 250 : milliseconds->n00) < 1 ? 1 : (milliseconds->n00 > 250 ? 250 : milliseconds->n00);
        return 0;
    }
}
