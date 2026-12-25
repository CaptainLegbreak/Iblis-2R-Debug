// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140571610_Arg;
struct Object_14056D5E0;
struct sub_0000000140571610_Arg
{
    sub_0000000140571610_Arg(void*);   // 0x0000000140571610
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140571610_Arg(const sub_0000000140571610_Arg&);
    char _unk0x00[0x408];
};
struct Object_14056D5E0
{
    char _unk0x00[0x60];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_000000014056C870(void*, sub_0000000140571610_Arg, int, int);   // 0x000000014056C870
// iblis: differs its class has the placeholder name of its constructor here
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void sub_0000000140572080(void*);   // 0x0000000140572080

// 0x000000014056D5E0
void sub_000000014056D5E0(void* pArg1, void* pArg2, int* pArg3, int nArg4)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 10; ++nLocal1)
    {
        Object_14056D5E0 tLocal2;
        sub_00000001405715E0(&tLocal2);
        if (0 != 1)
            sub_00000001404109E0(&tLocal2, (void*)"%s[%d]", pArg1, nLocal1 + 1);
        else
            sub_00000001404109E0(&tLocal2, (void*)"%s", pArg1);
        sub_000000014056C870(sub_000000014033DC20(&tLocal2), sub_0000000140571610_Arg(pArg2), pArg3[nLocal1], nArg4);
        sub_0000000140572060(&tLocal2);
    }
    sub_0000000140572080(pArg2);
}
