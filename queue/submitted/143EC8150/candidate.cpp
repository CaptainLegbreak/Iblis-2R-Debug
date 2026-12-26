// 0x0000000143EC8150  sub_0000000143EC8150

struct Object_143EC8150
{
    void* p00;                              // 0x00
    char _unk0x08[0x40];
    void* p48;                              // 0x48
    char _unk0x50[0x88];
    long long nD8;                          // 0xD8
    unsigned long long nE0;                 // 0xE0
    unsigned char nE8;                      // 0xE8
};

struct Object_143EC7C70;
struct Object_143ECAB10;
struct Object_141A1DA70;

extern char g_00000001489B0B18[];   // 0x00000001489B0B18
void* sub_0000000143EC7C70(Object_143EC7C70*, int, int);   // 0x0000000143EC7C70
void* sub_0000000143ECAB10(Object_143ECAB10*);   // 0x0000000143ECAB10
double sub_0000000141A1DA70(Object_141A1DA70*);   // 0x0000000141A1DA70
long long sub_0000000141A1A640(void*);   // 0x0000000141A1A640

// 0x0000000143EC8150
void* sub_0000000143EC8150(Object_143EC8150* pArg1, int nArg2, int nArg3, void* pArg4)
{
    sub_0000000143EC7C70((Object_143EC7C70*)pArg1, nArg2, nArg3);
    pArg1->p00 = g_00000001489B0B18;
    pArg1->p48 = pArg4;
    sub_0000000143ECAB10((Object_143ECAB10*)&pArg1->_unk0x50);
    pArg1->nD8 = 0;
    pArg1->nE8 = 0;
    double d = sub_0000000141A1DA70((Object_141A1DA70*)pArg4);
    if (d > 0.0)
    {
        double q = 1000000000.0 / d;
        pArg1->nE0 = (unsigned long long)q;
    }
    else
    {
        pArg1->nE0 = sub_0000000141A1A640(pArg4);
    }
    return pArg1;
}
