// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C21E0;
struct Object_1441C21E0
{
    char _unk0x00[1];
};


// 0x00000001441C21E0
void sub_00000001441C21E0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = (char*)pArg2 + -32 + (long long)nArg3 * 4;
    void* pLocal2 = (char*)pArg2 + -32 + (long long)(nArg3 >> 1) * 4;
    do
    {
        float fLocal3 = ((float*)pLocal1)[6] - ((float*)pLocal2)[6];
        float fLocal4 = ((float*)pLocal1)[7] - ((float*)pLocal2)[7];
        ((float*)pLocal1)[6] += ((float*)pLocal2)[6];
        ((float*)pLocal1)[7] += ((float*)pLocal2)[7];
        ((float*)pLocal2)[6] = fLocal4 * ((float*)pArg1)[1] + fLocal3 * ((float*)pArg1)[0];
        ((float*)pLocal2)[7] = fLocal4 * ((float*)pArg1)[0] - fLocal3 * ((float*)pArg1)[1];
        pArg1 = (int*)pArg1 + nArg4;
        fLocal3 = ((float*)pLocal1)[4] - ((float*)pLocal2)[4];
        fLocal4 = ((float*)pLocal1)[5] - ((float*)pLocal2)[5];
        ((float*)pLocal1)[4] += ((float*)pLocal2)[4];
        ((float*)pLocal1)[5] += ((float*)pLocal2)[5];
        ((float*)pLocal2)[4] = fLocal4 * ((float*)pArg1)[1] + fLocal3 * ((float*)pArg1)[0];
        ((float*)pLocal2)[5] = fLocal4 * ((float*)pArg1)[0] - fLocal3 * ((float*)pArg1)[1];
        pArg1 = (int*)pArg1 + nArg4;
        fLocal3 = ((float*)pLocal1)[2] - ((float*)pLocal2)[2];
        fLocal4 = ((float*)pLocal1)[3] - ((float*)pLocal2)[3];
        ((float*)pLocal1)[2] += ((float*)pLocal2)[2];
        ((float*)pLocal1)[3] += ((float*)pLocal2)[3];
        ((float*)pLocal2)[2] = fLocal4 * ((float*)pArg1)[1] + fLocal3 * ((float*)pArg1)[0];
        ((float*)pLocal2)[3] = fLocal4 * ((float*)pArg1)[0] - fLocal3 * ((float*)pArg1)[1];
        pArg1 = (int*)pArg1 + nArg4;
        fLocal3 = ((float*)pLocal1)[0] - ((float*)pLocal2)[0];
        fLocal4 = ((float*)pLocal1)[1] - ((float*)pLocal2)[1];
        ((float*)pLocal1)[0] += ((float*)pLocal2)[0];
        ((float*)pLocal1)[1] += ((float*)pLocal2)[1];
        ((float*)pLocal2)[0] = fLocal4 * ((float*)pArg1)[1] + fLocal3 * ((float*)pArg1)[0];
        ((float*)pLocal2)[1] = fLocal4 * ((float*)pArg1)[0] - fLocal3 * ((float*)pArg1)[1];
        pArg1 = (int*)pArg1 + nArg4;
        pLocal1 = (char*)pLocal1 - 32;
        pLocal2 = (char*)pLocal2 - 32;
    } while (pLocal2 >= pArg2);
}
