# RunStats

Open this **RunStats** folder in RepoScope. No installation or compilation is needed.
The C++ program measures three sample timings and the TypeScript example formats
results independently. The two groups should stay separate on the map.

| Try this | Expected result |
| --- | --- |
| Open the folder with default settings | 9 source files, 9 resolved links and 1 unresolved reference |
| Select `samples.hpp` | 2 direct users (`mean.hpp`, `peak.hpp`) and 2 indirect users (`main.cpp`, `stats.cpp`). Each indirect user counts once despite two routes. |
| Select `summary.ts` | The root alias resolves `@report/format` to `report/format.ts`. |
| Select `format.ts` | A deliberate cycle runs through `settings.ts` and back. |
| Open unresolved references | Only `src/main.cpp` is missing `unit.hpp`. |
| Enter `platform` in **Resolution settings** and choose **Apply & rescan** | 10 resolved links, 0 unresolved references. Select `unit.hpp` to see its caller. |

Optional C++ build and tests from this folder in PowerShell with GCC installed

```powershell
g++ -std=c++17 -Iinclude -Iplatform src/main.cpp -o runstats.exe
.\runstats.exe
g++ -std=c++17 -Iinclude tests/stats.cpp -o stats-test.exe
.\stats-test.exe
```

Expected output is `Mean: 15 ms, peak: 18 ms`. The test exits silently on success.
