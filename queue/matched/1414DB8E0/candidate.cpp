// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414DB8E0;
struct Object_1414DB8E0_1;
struct Object_1414DB8E0
{
    int n00;                            // 0x00
};
struct Object_1414DB8E0_1
{
    void* p00;                          // 0x00
};

int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_00000001414DAAF0(void*);   // 0x00000001414DAAF0
void* sub_000000014186EA40(void*);   // 0x000000014186EA40

// 0x00000001414DB8E0
int sub_00000001414DB8E0(Object_1414DB8E0_1* pArg1)
{
    int nLocal1 = sub_000000014066A710((void*)"");
    if (sub_00000001414DAAF0(pArg1))
    {
        nLocal1 = ((Object_1414DB8E0*)sub_000000014186EA40(pArg1->p00))->n00;
    }
    return nLocal1;
}
