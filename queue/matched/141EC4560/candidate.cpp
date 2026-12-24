struct Object_140E862C0;
void sub_0000000141D07A40(Object_140E862C0* pThis);   // 0x0000000141D07A40

// 0x0000000141EC4560
void sub_0000000141EC4560(char* pThis)
{
    *(void**)(pThis + 0x60) = 0;
    *(void**)(pThis + 0x68) = 0;
    sub_0000000141D07A40((Object_140E862C0*)pThis);
}
