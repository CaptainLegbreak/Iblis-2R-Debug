struct Object_144B16BA0;
struct Timer { unsigned long long q00; unsigned long long q08; bool b10; };
bool sub_0000000144B16BA0(Object_144B16BA0*);   // 0x0000000144B16BA0
float sub_0000000144B16BE0(void*);   // 0x0000000144B16BE0
// 0x0000000144B14A70
void sub_0000000144B14A70(Timer* pTimer, unsigned long long nNow, Object_144B16BA0* pArg3)
{
    if (!pTimer->b10 && sub_0000000144B16BA0(pArg3))
    {
        pTimer->b10 = (float)(nNow - pTimer->q00) > sub_0000000144B16BE0(pArg3);
    }
}
