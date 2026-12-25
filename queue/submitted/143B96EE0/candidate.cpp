// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B941B0;
struct stbi__context;

void sub_0000000143B941B0(Object_143B941B0*);   // 0x0000000143B941B0
void stbi__skip(stbi__context*, int);   // 0x0000000143B99E60
int sub_0000000143B9A0B0(void*);   // 0x0000000143B9A0B0
int sub_0000000143B9A100(void*);   // 0x0000000143B9A100

// 0x0000000143B96EE0
int sub_0000000143B96EE0(Object_143B941B0* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    int nLocal1;
    if (!pArg2)
        pArg2 = &nLocal1;
    if (!pArg3)
        pArg3 = &nLocal1;
    if (!pArg4)
        pArg4 = &nLocal1;
    if (sub_0000000143B9A100(pArg1) != 0x38425053)
    {
        sub_0000000143B941B0(pArg1);
        return 0;
    }
    if (sub_0000000143B9A0B0(pArg1) != 1)
    {
        sub_0000000143B941B0(pArg1);
        return 0;
    }
    stbi__skip((stbi__context*)pArg1, 6);
    int nLocal2 = sub_0000000143B9A0B0(pArg1);
    if (nLocal2 < 0 || nLocal2 > 16)
    {
        sub_0000000143B941B0(pArg1);
        return 0;
    }
    *pArg3 = sub_0000000143B9A100(pArg1);
    *pArg2 = sub_0000000143B9A100(pArg1);
    switch (sub_0000000143B9A0B0(pArg1))
    {
    default:
        sub_0000000143B941B0(pArg1);
        return 0;
    case 8:
    case 16:
        if (sub_0000000143B9A0B0(pArg1) != 3)
        {
            sub_0000000143B941B0(pArg1);
            return 0;
        }
        *pArg4 = 4;
        return 1;
    }
}
