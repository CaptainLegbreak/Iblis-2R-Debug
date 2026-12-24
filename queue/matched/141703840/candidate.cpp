struct Registry_1407B78F0;
void sub_0000000141751660(Registry_1407B78F0* pRegistry, unsigned int nEntity);   // 0x0000000141751660
void sub_0000000141238640(Registry_1407B78F0* pRegistry, unsigned int nEntity);   // 0x0000000141238640

// 0x0000000141703840
void sub_0000000141703840(void* p, int n)
{
    sub_0000000141751660((Registry_1407B78F0*)p, n);
    sub_0000000141238640((Registry_1407B78F0*)p, n);
}
