// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B941B0;
struct stbi__context;

void sub_0000000143B941B0(Object_143B941B0*);   // 0x0000000143B941B0
void stbi__skip(stbi__context*, int);   // 0x0000000143B99E60
int sub_0000000143B9A0B0(void*);   // 0x0000000143B9A0B0
int sub_0000000143B9A100(void*);   // 0x0000000143B9A100

// 0x0000000143B97030
int sub_0000000143B97030(Object_143B941B0* pArg1)
{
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
    int nLocal1 = sub_0000000143B9A0B0(pArg1);
    if (nLocal1 < 0 || nLocal1 > 16)
    {
        sub_0000000143B941B0(pArg1);
        return 0;
    }
    sub_0000000143B9A100(pArg1);
    sub_0000000143B9A100(pArg1);
    int nLocal2 = sub_0000000143B9A0B0(pArg1);
    if (nLocal2 != 16)
    {
        sub_0000000143B941B0(pArg1);
        return 0;
    }
    return 1;
}
