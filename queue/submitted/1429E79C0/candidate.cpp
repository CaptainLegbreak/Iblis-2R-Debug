// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429E79C0;
struct Object_1429E79C0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
};

extern long long g_000000014AFB87D0;   // 0x000000014AFB87D0
void sub_00000001429E77E0(void*, int);   // 0x00000001429E77E0
void sub_00000001429E78E0(void*, int);   // 0x00000001429E78E0

// 0x00000001429E79C0
void* sub_00000001429E79C0(Object_1429E79C0* pArg1)
{
    if (pArg1->n00 >= 32)
    {
        if (pArg1->n00 >= 128)
        {
            sub_00000001429E77E0((void*)(g_000000014AFB87D0 - (unsigned long long)(unsigned int)((unsigned char*)pArg1)[1] - 1), ((unsigned char*)pArg1)[0] - 127);
            pArg1 = (Object_1429E79C0*)(&pArg1->n02);
        }
        else
        {
            if (pArg1->n00 >= 64)
            {
                sub_00000001429E77E0((void*)(g_000000014AFB87D0 - (long long)((((unsigned char*)pArg1)[0] << 8) + ((unsigned char*)pArg1)[1] - 0x3FFF)), ((unsigned char*)pArg1)[2] + 1);
                pArg1 = (Object_1429E79C0*)(&pArg1->n03);
            }
            else
            {
                sub_00000001429E78E0(&pArg1->n01, ((unsigned char*)pArg1)[0] - 31);
                pArg1 = (Object_1429E79C0*)(&((char*)pArg1)[((unsigned char*)pArg1)[0] - 30]);
            }
        }
    }
    else
    {
        if (pArg1->n00 >= 24)
        {
            sub_00000001429E77E0((void*)(g_000000014AFB87D0 - (long long)((((unsigned char*)pArg1)[0] << 16) + ((((unsigned char*)pArg1)[1] << 8) + ((unsigned char*)pArg1)[2]) - 0x17FFFF)), ((unsigned char*)pArg1)[3] + 1);
            pArg1 = (Object_1429E79C0*)(&pArg1->n04);
        }
        else
        {
            if (pArg1->n00 >= 16)
            {
                sub_00000001429E77E0((void*)(g_000000014AFB87D0 - (long long)((((unsigned char*)pArg1)[0] << 16) + ((((unsigned char*)pArg1)[1] << 8) + ((unsigned char*)pArg1)[2]) - 0xFFFFF)), (((unsigned char*)pArg1)[3] << 8) + ((unsigned char*)pArg1)[4] + 1);
                pArg1 = (Object_1429E79C0*)(&pArg1->n05);
            }
            else
            {
                if (pArg1->n00 >= 8)
                {
                    sub_00000001429E78E0(&pArg1->n02, (((unsigned char*)pArg1)[0] << 8) + ((unsigned char*)pArg1)[1] - 0x7FF);
                    pArg1 = (Object_1429E79C0*)(&((char*)pArg1)[(((unsigned char*)pArg1)[0] << 8) + ((unsigned char*)pArg1)[1] - 0x7FD]);
                }
                else
                {
                    if (pArg1->n00 == 7)
                    {
                        sub_00000001429E78E0(&pArg1->n03, (((unsigned char*)pArg1)[1] << 8) + ((unsigned char*)pArg1)[2] + 1);
                        pArg1 = (Object_1429E79C0*)(&((char*)pArg1)[(((unsigned char*)pArg1)[1] << 8) + ((unsigned char*)pArg1)[2] + 4]);
                    }
                    else
                    {
                        if (pArg1->n00 == 6)
                        {
                            sub_00000001429E77E0((void*)(g_000000014AFB87D0 - (long long)((((unsigned char*)pArg1)[1] << 16) + ((((unsigned char*)pArg1)[2] << 8) + ((unsigned char*)pArg1)[3]) + 1)), ((unsigned char*)pArg1)[4] + 1);
                            pArg1 = (Object_1429E79C0*)(&pArg1->n05);
                        }
                        else
                        {
                            if (pArg1->n00 == 4)
                            {
                                sub_00000001429E77E0((void*)(g_000000014AFB87D0 - (long long)((((unsigned char*)pArg1)[1] << 16) + ((((unsigned char*)pArg1)[2] << 8) + ((unsigned char*)pArg1)[3]) + 1)), (((unsigned char*)pArg1)[4] << 8) + ((unsigned char*)pArg1)[5] + 1);
                                pArg1 = (Object_1429E79C0*)(&pArg1->n06);
                            }
                        }
                    }
                }
            }
        }
    }
    return pArg1;
}
