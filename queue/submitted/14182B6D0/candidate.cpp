// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14182B6D0;
struct Object_14182B6D0
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001418232B0(void*, void*, void*, int, int);   // 0x00000001418232B0
float sub_0000000141823360(int*, int);   // 0x0000000141823360

// 0x000000014182B6D0
void sub_000000014182B6D0(Object_14182B6D0* pArg1, float fArg2)
{
    float fLocal1 = sub_0000000141823360((int*)(&pArg1->n00), 5);
    for (;;)
    {
        float fLocal2 = fLocal1 + fArg2;
        if (sub_00000001418232B0(&pArg1->n00, &fLocal1, &fLocal2, 5, 5))
        {
            break;
        }
    }
}
