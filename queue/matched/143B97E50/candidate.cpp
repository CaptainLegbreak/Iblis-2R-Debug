// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93EF0;
struct Object_143B941B0;
struct Object_143B99DD0;
struct stbi__context;
struct Object_143B97E50;
struct Object_143B97E50_1;
struct Object_143B97E50_2;
struct Object_143B97E50_3;
struct Object_143B97E50_4;
struct Object_143B97E50_5;
struct Object_143B97E50
{
    int n00;                            // 0x00
};
struct Object_143B97E50_1
{
    int n00;                            // 0x00
};
struct Object_143B97E50_3
{
    char _unk0x00[0x3];
};
struct Object_143B97E50_2
{
    Object_143B97E50_3 a00[10];
};
struct Object_143B97E50_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_143B97E50_5
{
    int n00;                            // 0x00
};

extern char g_0000000148419108[];   // 0x0000000148419108
void sub_0000000143B941B0(Object_143B941B0*);   // 0x0000000143B941B0
bool sub_0000000143B99D20(Object_143B93EF0*);   // 0x0000000143B99D20
int sub_0000000143B99DD0(Object_143B99DD0*);   // 0x0000000143B99DD0
void stbi__skip(stbi__context*, int);   // 0x0000000143B99E60
int sub_0000000143B9A0B0(void*);   // 0x0000000143B9A0B0
int stbi__pic_is4(stbi__context*, char const*);   // 0x0000000143BAA710

// 0x0000000143B97E50
int sub_0000000143B97E50(void* pArg1, Object_143B97E50* pArg2, Object_143B97E50_1* pArg3, Object_143B97E50_5* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3;
    if (!pArg2)
    {
        pArg2 = (Object_143B97E50*)(&nLocal3);
    }
    if (!pArg3)
    {
        pArg3 = (Object_143B97E50_1*)(&nLocal3);
    }
    if (!pArg4)
    {
        pArg4 = (Object_143B97E50_5*)(&nLocal3);
    }
    if (!stbi__pic_is4((stbi__context*)pArg1, (char const*)g_0000000148419108))
    {
        sub_0000000143B941B0((Object_143B941B0*)pArg1);
        return 0;
    }
    stbi__skip((stbi__context*)pArg1, 88);
    pArg2->n00 = sub_0000000143B9A0B0(pArg1);
    pArg3->n00 = sub_0000000143B9A0B0(pArg1);
    if (sub_0000000143B99DD0((Object_143B99DD0*)pArg1))
    {
        sub_0000000143B941B0((Object_143B941B0*)pArg1);
        return 0;
    }
    if (pArg2->n00 && 0x10000000 / pArg2->n00 < pArg3->n00)
    {
        sub_0000000143B941B0((Object_143B941B0*)pArg1);
        return 0;
    }
    stbi__skip((stbi__context*)pArg1, 8);
    int nLocal7;
    do
    {
        if ((long long)nLocal2 == 10)
        {
            return 0;
        }
        Object_143B97E50_2 tLocal5;
        void* pLocal4 = &tLocal5.a00[nLocal2];
        ++nLocal2;
        Object_143B97E50_4* pLocal6 = (Object_143B97E50_4*)pLocal4;
        nLocal7 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
        pLocal6->n00 = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
        pLocal6->n01 = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
        pLocal6->n02 = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
        nLocal1 |= pLocal6->n02;
        if (sub_0000000143B99DD0((Object_143B99DD0*)pArg1))
        {
            sub_0000000143B941B0((Object_143B941B0*)pArg1);
            return 0;
        }
        if (pLocal6->n00 != 8)
        {
            sub_0000000143B941B0((Object_143B941B0*)pArg1);
            return 0;
        }
    } while (nLocal7);
    pArg4->n00 = nLocal1 & 16 ? 4 : 3;
    return 1;
}
