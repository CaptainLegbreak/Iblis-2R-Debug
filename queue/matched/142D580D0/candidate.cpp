// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


float sub_0000000140420FB0(float);   // 0x0000000140420FB0
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0

// 0x0000000142D580D0
void* sub_0000000142D580D0(float fArg1)
{
    double fLocal1;
    *(float*)((char*)&fLocal1 + 0) = -sub_00000001405EF1F0(-fArg1);
    *(float*)((char*)&fLocal1 + 4) = sub_0000000140420FB0(-fArg1);
    return *(void**)&fLocal1;
}
