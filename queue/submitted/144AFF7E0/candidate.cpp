// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AFF7E0;
struct Object_144AFF7E0
{
    int n00;                            // 0x00
    char _unk0x04[0x24];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
int sub_0000000143537210(int, int);   // 0x0000000143537210
int sub_0000000143790B00(void*, void*);   // 0x0000000143790B00

// 0x0000000144AFF7E0
bool sub_0000000144AFF7E0(void* pArg1)
{
    Object_144AFF7E0 tLocal2;
    int nLocal1 = sub_0000000143790B00(pArg1, &tLocal2);
    if (sub_000000014033AD30(&nLocal1))
    {
        return sub_0000000143537210(tLocal2.n00, 1) == 1;
    }
    return false;
}
