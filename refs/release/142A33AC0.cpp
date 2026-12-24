// Starting point from Iblis-2R, Release 0x1407B1BF0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);

void sub_000000014378FA70(const char* szName);   // 0x000000014378FA70
void sub_00000001407B0CF0(void* p);

struct Network_1407B1BF0
{
	char pad00[0x18];
	void* hWakeEvent;   // +0x18
};

// 0x0000000142A33AC0
int sub_0000000142A33AC0(Network_1407B1BF0* pNetwork)
{
	sub_000000014378FA70("bs Network");
	sub_00000001407B0CF0(pNetwork);
	SetEvent(pNetwork->hWakeEvent);
	return 0;
}
