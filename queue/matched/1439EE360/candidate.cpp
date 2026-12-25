// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439EE360;
struct Object_1439EE360
{
    long long _unk0x00[2052];
};

void* sub_00000001439EB6F0(void*, void*);   // 0x00000001439EB6F0
int sub_00000001439ECF00(void*, void*, void*, unsigned int, void*, int, int, int, int, int, int);   // 0x00000001439ECF00

// 0x00000001439EE360
void sub_00000001439EE360(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1439EE360 tLocal1;
    sub_00000001439EB6F0(&tLocal1, (void*)16416);
    if (nArg3 < 0x1000B)
    {
        sub_00000001439ECF00(&tLocal1, pArg1, pArg2, nArg3, 0, nArg4, 1, 3, 0, 0, nArg5);
        return;
        return;
    }
    int nLocal2 = 2;
    sub_00000001439ECF00(&tLocal1, pArg1, pArg2, nArg3, 0, nArg4, 1, 2, 0, 0, nArg5);
}
