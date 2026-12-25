
## 2d-k7m3 (2d-k7m3), 2026-12-25 13:57:33Z

# 140EF8B70 AITHINK_BaalThroneSetAiParamFlag

Best source (119 bytes, 17 bytes differ, first at +0x44) is work/exp/... compact result-used compound.

Target clear branch starts `mov eax,[rsp+0x28]; not eax; mov rcx,[rsp+0x20]; mov rcx,[rcx]; mov ecx,[rcx+0x48]; and ecx,eax; mov [rsp+4],ecx`.
Ours evaluates the lhs address first: `mov rax,[rsp+0x20]; mov rax,[rax]; mov ecx,[rsp+0x28]; not ecx; mov eax,[rax+0x48]; and eax,ecx; mov [rsp+4],eax`.

The set branch and all other bytes match. A direct single-pointer source matches the target clear template exactly (RHS-first, `and ecx,eax`, temp capture), but emits one fewer pointer load. Every two-level deref form tried (Object**, reference-to-pointer, dot/arrow/member reference, by-value wrapper struct, pointer array/subscript, cast, checks) selects the lvalue-first template.

## 2d-k7m3 (2d-k7m3), 2026-12-25 14:10:38Z

# 140EF8B70 AITHINK_BaalThroneSetAiParamFlag

Best source (119 bytes, 17 bytes differ, first at +0x44) is work/exp/... compact result-used compound.

Target clear branch starts `mov eax,[rsp+0x28]; not eax; mov rcx,[rsp+0x20]; mov rcx,[rcx]; mov ecx,[rcx+0x48]; and ecx,eax; mov [rsp+4],ecx`.
Ours evaluates the lhs address first: `mov rax,[rsp+0x20]; mov rax,[rax]; mov ecx,[rsp+0x28]; not ecx; mov eax,[rax+0x48]; and eax,ecx; mov [rsp+4],eax`.

The set branch and all other bytes match. A direct single-pointer source matches the target clear template exactly (RHS-first, `and ecx,eax`, temp capture), but emits one fewer pointer load. Every two-level deref form tried (Object**, reference-to-pointer, dot/arrow/member reference, by-value wrapper struct, pointer array/subscript, cast, checks) selects the lvalue-first template.
