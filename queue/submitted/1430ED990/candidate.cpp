// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430ED990;
struct Object_1430ED990
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x00000001430ED990
void* sub_00000001430ED990(Object_1430ED990* pArg1, int nArg2)
{
    long long nLocal1;
    *(int*)((char*)&nLocal1 + 0) = pArg1->n00 / nArg2;
    *(int*)((char*)&nLocal1 + 4) = pArg1->n04 / nArg2;
    *(long long*)((char*)pArg1 + 0) = nLocal1;
    return pArg1;
}
