import { formatTime } from "@report/format";

export function summary(mean: number, peak: number): string {
  return "Mean: " + formatTime(mean) + ", peak: " + formatTime(peak);
}
