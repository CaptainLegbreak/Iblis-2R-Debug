// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_141263C50;
struct Compiler_1412679C0;
struct Object_144F72870;
struct Object_144F72870_1;
struct Object_144F72870
{
    int n00;                            // 0x00
};
struct Object_144F72870_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};

extern int g_0000000149CE8278;   // 0x0000000149CE8278
int sub_0000000144F6EA50(Compiler_1412679C0*, int, int, int, void*);   // 0x0000000144F6EA50
void sub_0000000144F6EBE0();   // 0x0000000144F6EBE0
int sub_0000000144F709B0(Compiler_141263C50*, int, void*, int, long long);   // 0x0000000144F709B0
unsigned char* emit_x86_instruction(Compiler_141263C50*, int, int, long long, int, long long);   // 0x0000000144F70F60

// 0x0000000144F72870
int emit_clz(Object_144F72870* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, long long nArg6)
{
    if (nArg5 & 64)
    {
        do
        {
            if (sub_0000000144F709B0((Compiler_141263C50*)pArg1, 15, 0, 64, nArg6))
            {
                return pArg1->n00;
            }
        } while (false);
        nArg5 = 15;
        nArg6 = 0;
    }
    if (g_0000000149CE8278 == -1)
    {
        sub_0000000144F6EBE0();
    }
    int nLocal1 = nArg3 <= 63 ? nArg3 : 15;
    unsigned long long nLocal2 = (unsigned long long)emit_x86_instruction((Compiler_141263C50*)pArg1, 2, nLocal1, 0, nArg5, nArg6);
    do
    {
        if (!nLocal2)
        {
            return pArg1->n00;
        }
    } while (false);
    ((Object_144F72870_1*)nLocal2)->n00 = 15;
    ++nLocal2;
    ((Object_144F72870_1*)nLocal2)->n00 = 189;
    if (g_0000000149CE8278)
    {
        do
        {
            if (sub_0000000144F709B0((Compiler_141263C50*)pArg1, 16, 0, 64, (long long)((!(nArg2 & 256)) != false ? 127 : 63)))
            {
                return pArg1->n00;
            }
        } while (false);
        nLocal2 = (unsigned long long)emit_x86_instruction((Compiler_141263C50*)pArg1, 2, nLocal1, 0, 16, 0);
        do
        {
            if (!nLocal2)
            {
                return pArg1->n00;
            }
        } while (false);
        ((Object_144F72870_1*)nLocal2)->n00 = 15;
        ++nLocal2;
        ((Object_144F72870_1*)nLocal2)->n00 = 68;
    }
    else
    {
        do
        {
            if (sub_0000000144F6EA50((Compiler_1412679C0*)pArg1, 0, nLocal1, 64, (void*)(long long)((!(nArg2 & 256)) != false ? 127 : 63)))
            {
                return pArg1->n00;
            }
        } while (false);
    }
    nLocal2 = (unsigned long long)emit_x86_instruction((Compiler_141263C50*)pArg1, 17, 64, (long long)((!(nArg2 & 256)) != false ? 63 : 31), nLocal1, 0);
    do
    {
        if (!nLocal2)
        {
            return pArg1->n00;
        }
    } while (false);
    ((Object_144F72870_1*)nLocal2)->n01 = (unsigned char)(((Object_144F72870_1*)nLocal2)->n01 | 48);
    if (nArg3 & 128)
    {
        do
        {
            if (sub_0000000144F709B0((Compiler_141263C50*)pArg1, nArg3, pArg4, 15, 0))
            {
                return pArg1->n00;
            }
        } while (false);
    }
    return 0;
}
