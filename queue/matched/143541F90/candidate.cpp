void* sub_0000000143541EC0(void* pThis, void* pArg);   // 0x0000000143541EC0
struct Settings_140E837C0;
void sub_0000000143542850(Settings_140E837C0* pThis, Settings_140E837C0* pOther);   // 0x0000000143542850

// 0x0000000143541F90
void* sub_0000000143541F90(void* pThis, void* pArg, void* pValue)
{
	sub_0000000143541EC0(pThis, pArg);
	sub_0000000143542850((Settings_140E837C0*)pThis, (Settings_140E837C0*)pValue);
	return pThis;
}
