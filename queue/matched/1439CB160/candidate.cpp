// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001439CB070(float*, float);   // 0x00000001439CB070
void* sub_00000001439D3CA0(int*, void*);   // 0x00000001439D3CA0

// 0x00000001439CB160
void sub_00000001439CB160(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        float fLocal2 = ((float*)pArg2)[nLocal1];
        void* pLocal3 = sub_00000001439D3CA0((int*)pArg1, (void*)(long long)nLocal1);
        sub_00000001439CB070((float*)pLocal3, fLocal2);
    }
}
