// Starting point from Iblis-2R, Release 0x140ACBE50 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Request{char gap[0x10];void* callback;char gap18[0x30];void* curl;int result;};
void sub_0000000140ACA190(void*,int);
void sub_0000000140AFC370(void*,int,...);
void sub_0000000140B57020(const char*,int,const char*,int,const char*,...);
union ResultHome{unsigned long long input;int code;};
// non-original: selected qualified status read retains the observed home reload after cancellation status publication.
// non-original: eight-byte observed incoming first-argument home reused for32-bit HTTP status output; union view preserves physical64-bit initial home store and subsequent32-bit updates.
// Inferred TACT curl completion wrapper; calls existing third-party getinfo, does not reconstruct its library body.
// 0x000000014359CB00
// non-original: __restrict on the request, gives the original's order of loads and stores
void sub_000000014359CB00(ResultHome status,Request* __restrict req){status.code=-1;if(req->result==0||req->result==22){sub_0000000140AFC370(req->curl,0x200002,&status.code);sub_0000000140ACA190(req->callback,status.code);return;}if(req->result==42){status.code=0;sub_0000000140ACA190(req->callback,*static_cast<volatile int*>(&status.code));return;}sub_0000000140B57020("tact",4,"<>",0,"cURL request failed with %d",req->result);sub_0000000140ACA190(req->callback,status.code);}

