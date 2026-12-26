// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14402D850;
struct Object_14402D850_1;
struct Object_14402D850_2;
struct Object_14402D850_3;
struct Object_14402D850_4;
struct Object_14402D850
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14402D850_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14402D850_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14402D850_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14402D850_4
{
    float f00;                          // 0x00
};

float sub_0000000140498710(float);   // 0x0000000140498710

// 0x000000014402D850
bool sub_000000014402D850(Object_14402D850_1* pArg1, Object_14402D850* pArg2, Object_14402D850_2* pArg3, Object_14402D850_3* pArg4, Object_14402D850_4* pArg5)
{
    float fLocal1 = -3.402823466e+38f;
    float fLocal2 = 3.402823466e+38f;
    float aLocal4[] = { pArg2->f00, pArg2->f04, pArg2->f08 };
    float aLocal5[] = { pArg1->f00, pArg1->f04, pArg1->f08 };
    float aLocal7[] = { pArg3->f00, pArg3->f04, pArg3->f08 };
    float aLocal6[] = { pArg4->f00, pArg4->f04, pArg4->f08 };
    int nLocal3 = 0;
    for (; nLocal3 < 3; ++nLocal3)
    {
        if (1.17549435e-38f > sub_0000000140498710(aLocal4[nLocal3]))
        {
            if (aLocal6[nLocal3] < aLocal5[nLocal3] || aLocal5[nLocal3] < aLocal7[nLocal3])
            {
                return false;
            }
            continue;
        }
        float fLocal8 = (aLocal7[nLocal3] - aLocal5[nLocal3]) / aLocal4[nLocal3];
        float fLocal9 = (aLocal6[nLocal3] - aLocal5[nLocal3]) / aLocal4[nLocal3];
        float fLocal10 = -1.0f;
        if (fLocal8 > fLocal9)
        {
            float fLocal11 = fLocal8;
            fLocal8 = fLocal9;
            fLocal9 = fLocal11;
            fLocal10 = 1.0f;
        }
        if (fLocal8 > fLocal1)
        {
            fLocal1 = fLocal8;
        }
        if (fLocal2 > fLocal9)
        {
            fLocal2 = fLocal9;
        }
        if (fLocal1 > fLocal2 || 0.0f > fLocal2)
        {
            return false;
        }
    }
    float fLocal12 = fLocal1;
    if (0.0f > fLocal12)
    {
        fLocal12 = fLocal2;
    }
    pArg5->f00 = fLocal12;
    return true;
}
