// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439B86E0;
struct Object_1439B86E0
{
    void* p00;                          // 0x00
};


// 0x00000001439B86E0
bool sub_00000001439B86E0(Object_1439B86E0* pArg1, int nArg2, int nArg3)
{
    if (((float*)((void*)((long long*)pArg1->p00)[0]))[nArg2] < ((float*)((void*)((long long*)pArg1->p00)[0]))[nArg3])
    {
        return true;
    }
    if (((float*)((void*)((long long*)pArg1->p00)[0]))[nArg2] > ((float*)((void*)((long long*)pArg1->p00)[0]))[nArg3])
    {
        return false;
    }
    if (((float*)((void*)((long long*)pArg1->p00)[1]))[nArg2] < ((float*)((void*)((long long*)pArg1->p00)[1]))[nArg3])
    {
        return true;
    }
    if (((float*)((void*)((long long*)pArg1->p00)[1]))[nArg2] > ((float*)((void*)((long long*)pArg1->p00)[1]))[nArg3])
    {
        return false;
    }
    return nArg2 < nArg3;
}
