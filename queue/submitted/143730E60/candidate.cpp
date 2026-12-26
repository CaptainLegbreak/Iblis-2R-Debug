// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143739A80;
struct Object_143730E60;
struct Object_143730E60_1;
struct Object_143730E60
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    int n0C;                            // 0x0C
    char _unk0x10[0x470];
    unsigned char n480;                 // 0x480
    char _unk0x481[0xA7];
    unsigned char n528;                 // 0x528
};
struct Object_143730E60_1
{
    void* _unk0x00[1];
    long long n08;
    int _u10;
    int _u14;
    int _u18;
    int _u1C;
    int _u20;
    int _u24;
    int _u28;
    int _u2C;
    int _u30;
    int _u34;
    int _u38;
    int _u3C;
    int _u40;
    int _u44;
    int _u48;
    int _u4C;
    int _u50;
    int _u54;
    int _u58;
    int _u5C;
    int _u60;
    int _u64;
    int _u68;
    int _u6C;
    int _u70;
    int _u74;
    int _u78;
    int _u7C;
    int _u80;
    int _u84;
    int _u88;
    int _u8C;
    int _u90;
    int _u94;
    int _u98;
    int _u9C;
    int _uA0;
    int _uA4;
    int _uA8;
    int _uAC;
    int _uB0;
    int _uB4;
    int _uB8;
    int _uBC;
    int _uC0;
    int _uC4;
    int _uC8;
    int _uCC;
    int _uD0;
    int _uD4;
    int _uD8;
    int _uDC;
    int _uE0;
    int _uE4;
    int _uE8;
    int _uEC;
    int _uF0;
    int _uF4;
    int _uF8;
    int _uFC;
    int _u100;
    int _u104;
    int _u108;
    int _u10C;
};

bool sub_0000000143732340();   // 0x0000000143732340
int sub_00000001437323B0(void*);   // 0x00000001437323B0
int sub_0000000143732440(void*);   // 0x0000000143732440
int sub_0000000143732480(void*, void*);   // 0x0000000143732480
int sub_0000000143732590(void*);   // 0x0000000143732590
void sub_0000000143739A80(Object_143739A80*);   // 0x0000000143739A80
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143730E60
void sub_0000000143730E60(Object_143730E60* pArg1)
{
    switch (pArg1->n0C)
    {
    case 0:
        break;
    case 1:
    {
        if (sub_0000000143732340())
        {
            int nLocal1 = sub_0000000143732440(&pArg1->n480);
            if (nLocal1 < 0)
            {
                sub_00000001437323B0(&pArg1->n480);
                sub_00000001437323B0(&pArg1->n528);
                pArg1->n0C = 0;
                break;
            }
            else
            {
                pArg1->n0C = 2;
            }
        }
        break;
    }
    case 2:
    {
            Object_143730E60_1 tLocal2;
        memset(&tLocal2, 0, 264);
        ((long long*)&tLocal2.n08)[0] = (long long)(&pArg1->n480);
        int nLocal3 = sub_0000000143732590(&tLocal2);
        if (nLocal3 >= 0)
        {
            nLocal3 = sub_0000000143732480(&pArg1->n480, &pArg1->n528);
            if (nLocal3 >= 0)
            {
                sub_00000001437323B0(&pArg1->n480);
                pArg1->n0C = 3;
                pArg1->n0A = 1;
            }
        }
        else
        {
            sub_00000001437323B0(&pArg1->n480);
            sub_00000001437323B0(&pArg1->n528);
            pArg1->n0C = 0;
        }
        break;
    }
    case 3:
        sub_0000000143739A80((Object_143739A80*)pArg1);
    }
}
