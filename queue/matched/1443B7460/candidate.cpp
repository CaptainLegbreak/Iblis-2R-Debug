// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001443B7460
void sub_00000001443B7460(void* pArg1, void* pArg2)
{
    ((int*)(&((void**)pArg2)[0]))[0] = ((int*)pArg1)[0];
    ((int*)(&((void**)pArg2)[0]))[1] = ((int*)pArg1)[1] + ((int*)pArg1)[2];
    ((int*)(&((void**)pArg2)[1]))[0] = ((int*)pArg1)[1];
    ((int*)(&((void**)pArg2)[1]))[1] = ((int*)pArg1)[2];
}
