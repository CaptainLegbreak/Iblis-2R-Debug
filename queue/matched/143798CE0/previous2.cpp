// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143799680;
struct Object_1437996F0;
struct Object_143799750;
struct Object_143798CE0;
struct Object_143798CE0_1;
struct Object_143798CE0_2;
struct Object_143798CE0_3;
struct Object_143798CE0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct Object_143798CE0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143798CE0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_143798CE0_3
{
    unsigned char n00;                  // 0x00
};

extern void* g_0000000149AEF060;   // 0x0000000149AEF060
extern char g_0000000149AEF070[];   // 0x0000000149AEF070
extern char g_0000000149AEF0B8[];   // 0x0000000149AEF0B8
extern char g_0000000149AEF100[];   // 0x0000000149AEF100
extern char g_0000000149AEF180[];   // 0x0000000149AEF180
void* sub_0000000143799680(Object_143799680*, void*, void*, void*);   // 0x0000000143799680
void sub_00000001437996F0(Object_1437996F0*, unsigned char);   // 0x00000001437996F0
void sub_0000000143799750(Object_143799750*, void*);   // 0x0000000143799750
void sub_0000000143799840(void*, int, int);   // 0x0000000143799840
void sub_0000000143799960(void*, char*);   // 0x0000000143799960

// 0x0000000143798CE0
void* sub_0000000143798CE0(void* dst, void* dstLen, unsigned long long fmt, Object_143798CE0_2* dt)
{
    Object_143798CE0 f;
    sub_0000000143799680((Object_143799680*)(&f), dst, dstLen, dt);
    for (;;)
    {
        unsigned char nLocal2 = ((Object_143798CE0_1*)fmt)->n00;
        ++fmt;
        char c = (char)nLocal2;
        if (!c)
        {
            break;
        }
        if (c != 37)
        {
            sub_00000001437996F0((Object_1437996F0*)(&f), (unsigned char)c);
            continue;
        }
        unsigned char nLocal4 = ((Object_143798CE0_1*)fmt)->n00;
        ++fmt;
        c = (char)nLocal4;
        if (!c)
        {
            break;
        }
        char type = c;
        switch ((int)type)
        {
        case 37:
            sub_00000001437996F0((Object_1437996F0*)(&f), 37);
            break;
        case 97:
            sub_0000000143799960(&f, dt->n1C < 7 ? (char*)((long long*)g_0000000149AEF070)[dt->n1C] : (char*)g_0000000149AEF060);
            break;
        case 65:
            sub_0000000143799960(&f, dt->n1C < 7 ? (char*)((long long*)g_0000000149AEF0B8)[dt->n1C] : (char*)g_0000000149AEF060);
            break;
        case 98:
            sub_0000000143799960(&f, dt->n14 < 12 ? (char*)((long long*)g_0000000149AEF100)[dt->n14] : (char*)g_0000000149AEF060);
            break;
        case 66:
            sub_0000000143799960(&f, dt->n14 < 12 ? (char*)((long long*)g_0000000149AEF180)[dt->n14] : (char*)g_0000000149AEF060);
            break;
        case 99:
            sub_0000000143799750((Object_143799750*)(&f), (void*)"%a, %d %b %Y %H:%M:%S %z");
            break;
        case 100:
            sub_0000000143799840(&f, dt->n10, 2);
            break;
        case 68:
            sub_0000000143799750((Object_143799750*)(&f), (void*)"%m/%d/%y");
            break;
        case 70:
            sub_0000000143799750((Object_143799750*)(&f), (void*)"%Y-%m-%d");
            break;
        case 72:
            sub_0000000143799840(&f, dt->n0C, 2);
            break;
        case 73:
        {
            int h = dt->n0C % 12;
            sub_0000000143799840(&f, h ? h : 12, 2);
            break;
        }
        case 106:
            sub_0000000143799840(&f, dt->n20 + 1, 3);
            break;
        case 109:
            sub_0000000143799840(&f, dt->n14 + 1, 2);
            break;
        case 77:
            sub_0000000143799840(&f, dt->n08, 2);
            break;
        case 112:
            if (dt->n0C >= 12)
            {
                sub_0000000143799960(&f, (char*)"PM");
            }
            else
            {
                sub_0000000143799960(&f, (char*)"AM");
            }
            break;
        case 113:
            sub_0000000143799840(&f, dt->n00 / 1000, 6);
            break;
        case 83:
            sub_0000000143799840(&f, dt->n04, 2);
            break;
        case 84:
            sub_0000000143799750((Object_143799750*)(&f), (void*)"%H:%M:%S");
            break;
        case 119:
            sub_00000001437996F0((Object_1437996F0*)(&f), (unsigned char)((char)(*(unsigned char*)((char*)dt + 28)) + 48));
            break;
        case 121:
            sub_0000000143799840(&f, dt->n18 % 100, 2);
            break;
        case 89:
            sub_0000000143799840(&f, dt->n18 + 0x76C, 0);
            break;
        case 122:
        {
            unsigned int tz = dt->n24 >= 0 ? (unsigned int)dt->n24 : -dt->n24;
            sub_00000001437996F0((Object_1437996F0*)(&f), dt->n24 >= 0 ? (unsigned char)43 : (unsigned char)45);
            sub_0000000143799840(&f, tz / 60, 2);
            sub_0000000143799840(&f, tz % 60, 2);
        }
        }
    }
    if (dstLen > (void*)0)
    {
        unsigned long long dstStrLen = f.p10 < (void*)f.n08 ? (unsigned long long)f.p10 : f.n08 - 1;
        ((Object_143798CE0_3*)((char*)f.p00 + dstStrLen))->n00 = 0;
    }
    return f.p10;
}
