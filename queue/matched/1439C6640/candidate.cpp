// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439C6640;
struct Object_1439C6640_1;
struct Object_1439C6640
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1439C6640_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};

float sub_00000001439D4180(void*);   // 0x00000001439D4180

// 0x00000001439C6640
float sub_00000001439C6640(void* pArg1, void* pArg2, unsigned char nArg3)
{
    float fLocal1 = 0.0f;
    if (nArg3)
    {
        fLocal1 = sub_00000001439D4180(pArg1);
        float fLocal2 = 1.0f / fLocal1;
        ((float*)(&((Object_1439C6640*)pArg1)[0].n00))[0] = (((float*)(&((Object_1439C6640_1*)pArg2)[1].n00))[1] * ((float*)(&((Object_1439C6640_1*)pArg2)[2]))[2] - ((float*)(&((Object_1439C6640_1*)pArg2)[1].n00))[2] * ((float*)(&((Object_1439C6640_1*)pArg2)[2]))[1]) * fLocal2;
        ((float*)(&((Object_1439C6640*)pArg1)[0].n00))[1] = (((float*)(&((Object_1439C6640_1*)pArg2)[2].n00))[1] * ((float*)(&((Object_1439C6640_1*)pArg2)[0]))[2] - ((float*)(&((Object_1439C6640_1*)pArg2)[2].n00))[2] * ((float*)(&((Object_1439C6640_1*)pArg2)[0]))[1]) * fLocal2;
        ((float*)(&((Object_1439C6640*)pArg1)[0].n00))[2] = (((float*)(&((Object_1439C6640_1*)pArg2)[0].n00))[1] * ((float*)(&((Object_1439C6640_1*)pArg2)[1]))[2] - ((float*)(&((Object_1439C6640_1*)pArg2)[0].n00))[2] * ((float*)(&((Object_1439C6640_1*)pArg2)[1]))[1]) * fLocal2;
        ((float*)(&((Object_1439C6640*)pArg1)[1].n00))[0] = (((float*)(&((Object_1439C6640_1*)pArg2)[1].n00))[2] * ((float*)(&((Object_1439C6640_1*)pArg2)[2]))[0] - ((float*)(&((Object_1439C6640_1*)pArg2)[1].n00))[0] * ((float*)(&((Object_1439C6640_1*)pArg2)[2]))[2]) * fLocal2;
        ((float*)(&((Object_1439C6640*)pArg1)[1].n00))[1] = (((float*)(&((Object_1439C6640_1*)pArg2)[2].n00))[2] * ((float*)(&((Object_1439C6640_1*)pArg2)[0]))[0] - ((float*)(&((Object_1439C6640_1*)pArg2)[2].n00))[0] * ((float*)(&((Object_1439C6640_1*)pArg2)[0]))[2]) * fLocal2;
        ((float*)(&((Object_1439C6640*)pArg1)[1].n00))[2] = (((float*)(&((Object_1439C6640_1*)pArg2)[0].n00))[2] * ((float*)(&((Object_1439C6640_1*)pArg2)[1]))[0] - ((float*)(&((Object_1439C6640_1*)pArg2)[0].n00))[0] * ((float*)(&((Object_1439C6640_1*)pArg2)[1]))[2]) * fLocal2;
        ((float*)(&((Object_1439C6640*)pArg1)[2].n00))[0] = (((float*)(&((Object_1439C6640_1*)pArg2)[1].n00))[0] * ((float*)(&((Object_1439C6640_1*)pArg2)[2]))[1] - ((float*)(&((Object_1439C6640_1*)pArg2)[1].n00))[1] * ((float*)(&((Object_1439C6640_1*)pArg2)[2]))[0]) * fLocal2;
        ((float*)(&((Object_1439C6640*)pArg1)[2].n00))[1] = (((float*)(&((Object_1439C6640_1*)pArg2)[2].n00))[0] * ((float*)(&((Object_1439C6640_1*)pArg2)[0]))[1] - ((float*)(&((Object_1439C6640_1*)pArg2)[2].n00))[1] * ((float*)(&((Object_1439C6640_1*)pArg2)[0]))[0]) * fLocal2;
        ((float*)(&((Object_1439C6640*)pArg1)[2].n00))[2] = (((float*)(&((Object_1439C6640_1*)pArg2)[0].n00))[0] * ((float*)(&((Object_1439C6640_1*)pArg2)[1]))[1] - ((float*)(&((Object_1439C6640_1*)pArg2)[0].n00))[1] * ((float*)(&((Object_1439C6640_1*)pArg2)[1]))[0]) * fLocal2;
        ((float*)(&((Object_1439C6640*)pArg1)[3].n00))[0] = -(((float*)(&((Object_1439C6640*)pArg1)[0].n00))[0] * ((float*)(&((Object_1439C6640_1*)pArg2)[3]))[0] + ((float*)(&((Object_1439C6640*)pArg1)[1].n00))[0] * ((float*)(&((Object_1439C6640_1*)pArg2)[3]))[1] + ((float*)(&((Object_1439C6640*)pArg1)[2].n00))[0] * ((float*)(&((Object_1439C6640_1*)pArg2)[3]))[2]);
        ((float*)(&((Object_1439C6640*)pArg1)[3].n00))[1] = -(((float*)(&((Object_1439C6640*)pArg1)[0].n00))[1] * ((float*)(&((Object_1439C6640_1*)pArg2)[3]))[0] + ((float*)(&((Object_1439C6640*)pArg1)[1].n00))[1] * ((float*)(&((Object_1439C6640_1*)pArg2)[3]))[1] + ((float*)(&((Object_1439C6640*)pArg1)[2].n00))[1] * ((float*)(&((Object_1439C6640_1*)pArg2)[3]))[2]);
        ((float*)(&((Object_1439C6640*)pArg1)[3].n00))[2] = -(((float*)(&((Object_1439C6640*)pArg1)[0].n00))[2] * ((float*)(&((Object_1439C6640_1*)pArg2)[3]))[0] + ((float*)(&((Object_1439C6640*)pArg1)[1].n00))[2] * ((float*)(&((Object_1439C6640_1*)pArg2)[3]))[1] + ((float*)(&((Object_1439C6640*)pArg1)[2].n00))[2] * ((float*)(&((Object_1439C6640_1*)pArg2)[3]))[2]);
    }
    else
    {
        int nLocal3 = 0;
        float aLocal4[16];
        for (; nLocal3 < 4; ++nLocal3)
        {
            aLocal4[nLocal3] = ((float*)pArg2)[nLocal3 << 2];
            aLocal4[nLocal3 + 4] = ((float*)pArg2)[nLocal3 * 4 + 1];
            aLocal4[nLocal3 + 8] = ((float*)pArg2)[nLocal3 * 4 + 2];
            aLocal4[nLocal3 + 12] = ((float*)pArg2)[nLocal3 * 4 + 3];
        }
        float aLocal5[12];
        aLocal5[0] = aLocal4[10] * aLocal4[15];
        aLocal5[1] = aLocal4[11] * aLocal4[14];
        aLocal5[2] = aLocal4[9] * aLocal4[15];
        aLocal5[3] = aLocal4[11] * aLocal4[13];
        aLocal5[4] = aLocal4[9] * aLocal4[14];
        aLocal5[5] = aLocal4[10] * aLocal4[13];
        aLocal5[6] = aLocal4[8] * aLocal4[15];
        aLocal5[7] = aLocal4[11] * aLocal4[12];
        aLocal5[8] = aLocal4[8] * aLocal4[14];
        aLocal5[9] = aLocal4[10] * aLocal4[12];
        aLocal5[10] = aLocal4[8] * aLocal4[13];
        aLocal5[11] = aLocal4[9] * aLocal4[12];
        ((float*)pArg1)[0] = aLocal5[0] * aLocal4[5] + aLocal5[3] * aLocal4[6] + aLocal5[4] * aLocal4[7] - (aLocal5[1] * aLocal4[5] + aLocal5[2] * aLocal4[6] + aLocal5[5] * aLocal4[7]);
        ((float*)pArg1)[1] = aLocal5[1] * aLocal4[4] + aLocal5[6] * aLocal4[6] + aLocal5[9] * aLocal4[7] - (aLocal5[0] * aLocal4[4] + aLocal5[7] * aLocal4[6] + aLocal5[8] * aLocal4[7]);
        ((float*)pArg1)[2] = aLocal5[2] * aLocal4[4] + aLocal5[7] * aLocal4[5] + aLocal5[10] * aLocal4[7] - (aLocal5[3] * aLocal4[4] + aLocal5[6] * aLocal4[5] + aLocal5[11] * aLocal4[7]);
        ((float*)pArg1)[3] = aLocal5[5] * aLocal4[4] + aLocal5[8] * aLocal4[5] + aLocal5[11] * aLocal4[6] - (aLocal5[4] * aLocal4[4] + aLocal5[9] * aLocal4[5] + aLocal5[10] * aLocal4[6]);
        ((float*)pArg1)[4] = aLocal5[1] * aLocal4[1] + aLocal5[2] * aLocal4[2] + aLocal5[5] * aLocal4[3] - (aLocal5[0] * aLocal4[1] + aLocal5[3] * aLocal4[2] + aLocal5[4] * aLocal4[3]);
        ((float*)pArg1)[5] = aLocal5[0] * aLocal4[0] + aLocal5[7] * aLocal4[2] + aLocal5[8] * aLocal4[3] - (aLocal5[1] * aLocal4[0] + aLocal5[6] * aLocal4[2] + aLocal5[9] * aLocal4[3]);
        ((float*)pArg1)[6] = aLocal5[3] * aLocal4[0] + aLocal5[6] * aLocal4[1] + aLocal5[11] * aLocal4[3] - (aLocal5[2] * aLocal4[0] + aLocal5[7] * aLocal4[1] + aLocal5[10] * aLocal4[3]);
        ((float*)pArg1)[7] = aLocal5[4] * aLocal4[0] + aLocal5[9] * aLocal4[1] + aLocal5[10] * aLocal4[2] - (aLocal5[5] * aLocal4[0] + aLocal5[8] * aLocal4[1] + aLocal5[11] * aLocal4[2]);
        aLocal5[0] = aLocal4[2] * aLocal4[7];
        aLocal5[1] = aLocal4[3] * aLocal4[6];
        aLocal5[2] = aLocal4[1] * aLocal4[7];
        aLocal5[3] = aLocal4[3] * aLocal4[5];
        aLocal5[4] = aLocal4[1] * aLocal4[6];
        aLocal5[5] = aLocal4[2] * aLocal4[5];
        aLocal5[6] = aLocal4[0] * aLocal4[7];
        aLocal5[7] = aLocal4[3] * aLocal4[4];
        aLocal5[8] = aLocal4[0] * aLocal4[6];
        aLocal5[9] = aLocal4[2] * aLocal4[4];
        aLocal5[10] = aLocal4[0] * aLocal4[5];
        aLocal5[11] = aLocal4[1] * aLocal4[4];
        ((float*)pArg1)[8] = aLocal5[0] * aLocal4[13] + aLocal5[3] * aLocal4[14] + aLocal5[4] * aLocal4[15] - (aLocal5[1] * aLocal4[13] + aLocal5[2] * aLocal4[14] + aLocal5[5] * aLocal4[15]);
        ((float*)pArg1)[9] = aLocal5[1] * aLocal4[12] + aLocal5[6] * aLocal4[14] + aLocal5[9] * aLocal4[15] - (aLocal5[0] * aLocal4[12] + aLocal5[7] * aLocal4[14] + aLocal5[8] * aLocal4[15]);
        ((float*)pArg1)[10] = aLocal5[2] * aLocal4[12] + aLocal5[7] * aLocal4[13] + aLocal5[10] * aLocal4[15] - (aLocal5[3] * aLocal4[12] + aLocal5[6] * aLocal4[13] + aLocal5[11] * aLocal4[15]);
        ((float*)pArg1)[11] = aLocal5[5] * aLocal4[12] + aLocal5[8] * aLocal4[13] + aLocal5[11] * aLocal4[14] - (aLocal5[4] * aLocal4[12] + aLocal5[9] * aLocal4[13] + aLocal5[10] * aLocal4[14]);
        ((float*)pArg1)[12] = aLocal5[2] * aLocal4[10] + aLocal5[5] * aLocal4[11] + aLocal5[1] * aLocal4[9] - (aLocal5[4] * aLocal4[11] + aLocal5[0] * aLocal4[9] + aLocal5[3] * aLocal4[10]);
        ((float*)pArg1)[13] = aLocal5[8] * aLocal4[11] + aLocal5[0] * aLocal4[8] + aLocal5[7] * aLocal4[10] - (aLocal5[6] * aLocal4[10] + aLocal5[9] * aLocal4[11] + aLocal5[1] * aLocal4[8]);
        ((float*)pArg1)[14] = aLocal5[6] * aLocal4[9] + aLocal5[11] * aLocal4[11] + aLocal5[3] * aLocal4[8] - (aLocal5[10] * aLocal4[11] + aLocal5[2] * aLocal4[8] + aLocal5[7] * aLocal4[9]);
        ((float*)pArg1)[15] = aLocal5[10] * aLocal4[10] + aLocal5[4] * aLocal4[8] + aLocal5[9] * aLocal4[9] - (aLocal5[8] * aLocal4[9] + aLocal5[11] * aLocal4[10] + aLocal5[5] * aLocal4[8]);
        fLocal1 = aLocal4[0] * ((float*)pArg1)[0] + aLocal4[1] * ((float*)pArg1)[1] + aLocal4[2] * ((float*)pArg1)[2] + aLocal4[3] * ((float*)pArg1)[3];
        float fLocal6 = 1.0f / fLocal1;
        int nLocal7 = 0;
        for (; nLocal7 < 16; ++nLocal7)
        {
            ((float*)pArg1)[nLocal7] *= fLocal6;
        }
    }
    return fLocal1;
}
