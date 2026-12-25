// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B941B0;
struct stbi__context;

void sub_0000000143B941B0(Object_143B941B0*);   // 0x0000000143B941B0
bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20
void stbi__skip(stbi__context*, int);   // 0x0000000143B99E60
int stbi__get16le(stbi__context*);   // 0x0000000143B9A140
int sub_0000000143BAA450(int, int, void*);   // 0x0000000143BAA450

// 0x0000000143B96100
int sub_0000000143B96100(Object_143B941B0* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    sub_0000000143B99D20(pArg1);
    int nLocal1 = sub_0000000143B99D20(pArg1);
    if (nLocal1 > 1)
    {
        sub_0000000143B941B0(pArg1);
        return 0;
    }
    int nLocal2 = sub_0000000143B99D20(pArg1);
    int nLocal3;
    if (nLocal1 == 1)
    {
        if (nLocal2 != 1 && nLocal2 != 9)
        {
            sub_0000000143B941B0(pArg1);
            return 0;
        }
        stbi__skip((stbi__context*)pArg1, 4);
        int nLocal4 = sub_0000000143B99D20(pArg1);
        if (nLocal4 != 8 && nLocal4 != 15 && nLocal4 != 16 && nLocal4 != 24 && nLocal4 != 32)
        {
            sub_0000000143B941B0(pArg1);
            return 0;
        }
        stbi__skip((stbi__context*)pArg1, 4);
        nLocal3 = nLocal4;
    }
    else
    {
        if (nLocal2 != 2 && nLocal2 != 3 && nLocal2 != 10 && nLocal2 != 11)
        {
            sub_0000000143B941B0(pArg1);
            return 0;
        }
        stbi__skip((stbi__context*)pArg1, 9);
        nLocal3 = 0;
    }
    int nLocal5 = stbi__get16le((stbi__context*)pArg1);
    if (nLocal5 < 1)
    {
        sub_0000000143B941B0(pArg1);
        return 0;
    }
    int nLocal6 = stbi__get16le((stbi__context*)pArg1);
    if (nLocal6 < 1)
    {
        sub_0000000143B941B0(pArg1);
        return 0;
    }
    int nLocal7 = sub_0000000143B99D20(pArg1);
    sub_0000000143B99D20(pArg1);
    int nLocal8;
    if (nLocal3 != 0)
    {
        if (nLocal7 != 8 && nLocal7 != 16)
        {
            sub_0000000143B941B0(pArg1);
            return 0;
        }
        nLocal8 = sub_0000000143BAA450(nLocal3, 0, nullptr);
    }
    else
        nLocal8 = sub_0000000143BAA450(nLocal7, nLocal2 != 3 && nLocal2 != 11 ? 0 : 1, nullptr);
    if (nLocal8 == 0)
    {
        sub_0000000143B941B0(pArg1);
        return 0;
    }
    if (pArg2)
        *pArg2 = nLocal5;
    if (pArg3)
        *pArg3 = nLocal6;
    if (pArg4)
        *pArg4 = nLocal8;
    return 1;
}
