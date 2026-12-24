// Forwards the second argument to sub_00000001409D7D60 with a zero second argument.
void sub_00000001409D7D60(void* pValue, unsigned char nType);   // 0x00000001409D7D60

// 0x00000001403A2C60
void sub_00000001403A2C60(void* pUnused, void* pValue)
{
    return sub_00000001409D7D60(pValue, 0);
}
