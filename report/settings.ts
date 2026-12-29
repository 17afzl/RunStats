// Intentional cycle for RepoScope. Only call formatTime after initialization.
import { formatTime } from "./format";

export const unit = "ms";
export function preview(): string {
  return formatTime(15);
}
