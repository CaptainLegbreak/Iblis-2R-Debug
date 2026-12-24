// Starting point from Iblis-2R, Release 0x140B55870 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(dllimport) int UnmapViewOfFile(const void*);
extern "C" __declspec(dllimport) int CloseHandle(void*);
extern "C" __declspec(dllimport) unsigned long GetLastError();
struct Mapping_140B55870{char* pData;unsigned long long nSize,nOffset;void* hMapping;void* hFile;};
// 0x00000001437D1A50
unsigned long sub_00000001437D1A50(Mapping_140B55870* pThis){unsigned long nError=0;if(pThis->pData && !UnmapViewOfFile(pThis->pData-pThis->nOffset))nError=GetLastError();if(pThis->hMapping && !CloseHandle(pThis->hMapping) && !nError)nError=GetLastError();if(pThis->hFile!=(void*)-1 && !CloseHandle(pThis->hFile) && !nError)nError=GetLastError();pThis->pData=nullptr;pThis->nSize=0;pThis->nOffset=0;pThis->hMapping=nullptr;pThis->hFile=(void*)-1;return nError;}
